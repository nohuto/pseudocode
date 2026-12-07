/*
 * XREFs of ?InternalRelease@?$ComPtr@VCNullSpaceContextMenu@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??1CProperTreeHost@@EEAA@XZ
 *     ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearchHistorySettings@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CNullSpaceContextMenu>::InternalRelease(volatile int **a1)
{
  volatile int *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistorySettings>::Release(
             (__int64)v1,
             v1);
  }
  return result;
}
