/*
 * XREFs of ?SmmBuildAdl@@YAXPEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADL@@II@Z
 * Callers:
 *     ?SysMmCreateAdl@@YAJPEAUSYSMM_ADAPTER_OBJECT@@_K1IPEAPEAU_DXGK_ADL@@@Z
 * Callees:
 *     ?SmmGetLogicalAddress@@YA_KPEBUSYSMM_LOGICAL_BLOCK@@@Z
 *     SmmBuildAdlFromAddress
 *     SmmBuildAdlFromMdl
 */

void __fastcall SmmBuildAdl(
        struct SYSMM_ADAPTER_OBJECT *a1,
        struct SYSMM_PHYSICAL_OBJECT *a2,
        struct SYSMM_ADL *a3,
        unsigned int a4,
        unsigned int a5)
{
  const struct SYSMM_LOGICAL_BLOCK *v5; // rcx
  __int64 v7; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  unsigned __int64 QuadPart; // rdx
  __int64 v10; // rdx

  v5 = (const struct SYSMM_LOGICAL_BLOCK *)*((_QWORD *)a1 + 3);
  v7 = a4;
  if ( v5 )
  {
    PhysicalAddress.QuadPart = SmmGetLogicalAddress(v5);
LABEL_3:
    QuadPart = PhysicalAddress.QuadPart;
LABEL_11:
    SmmBuildAdlFromAddress((__int64)a3, QuadPart, v7, a5);
    return;
  }
  if ( ((*((_DWORD *)a2 + 11) >> 1) & 0xF) == 1 )
  {
    goto LABEL_13;
  }
  if ( ((*((_DWORD *)a2 + 11) >> 1) & 0xF) != 2 )
  {
    if ( ((*((_DWORD *)a2 + 11) >> 1) & 0xF) == 3 )
    {
      QuadPart = *((_QWORD *)a2 + 1);
      goto LABEL_11;
    }
    if ( ((*((_DWORD *)a2 + 11) >> 1) & 0xF) != 4 )
    {
      if ( ((*((_DWORD *)a2 + 11) >> 1) & 0xF) != 5 )
      {
        return;
      }
      PhysicalAddress = MmGetPhysicalAddress(*((PVOID *)a2 + 1));
      goto LABEL_3;
    }
LABEL_13:
    v10 = *((_QWORD *)a2 + 7);
    goto LABEL_14;
  }
  v10 = *((_QWORD *)a2 + 1);
LABEL_14:
  SmmBuildAdlFromMdl((__int64)a3, v10, a4, a5);
}
