/*
 * XREFs of ?Compare@CompareGridElements@@QEBAHAEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@0@Z
 * Callers:
 *     ??$BinarySearchEx@VCompareGridElements@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareGridElements@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K@Z
 * Callees:
 *     ?s_GetActivationTime@CompareGridElements@@CA_KPEAUIMultitaskingViewElement@@@Z
 */

__int64 __fastcall CompareGridElements::Compare(
        __int64 a1,
        void (__fastcall ****a2)(struct IMultitaskingViewElement *, GUID *, __int64 *),
        void (__fastcall ****a3)(struct IMultitaskingViewElement *, GUID *, __int64 *))
{
  unsigned __int64 ActivationTime; // rdi
  unsigned __int64 v5; // rax

  ActivationTime = CompareGridElements::s_GetActivationTime(*a2);
  v5 = CompareGridElements::s_GetActivationTime(*a3);
  if ( ActivationTime <= v5 )
  {
    return ActivationTime < v5;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
