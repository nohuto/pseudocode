/*
 * XREFs of DpiFdoRemovePdoFromPdoList
 * Callers:
 *     DpiPdoAddPdo
 *     DpiPdoRemovePdo
 * Callees:
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     __security_check_cookie
 */

char __fastcall DpiFdoRemovePdoFromPdoList(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r8
  __int64 **v3; // rax
  char result; // al
  NTSTATUS v5; // eax
  __int64 InputBuffer; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h]

  v2 = (__int64 *)*a2;
  if ( *(__int64 **)(*a2 + 8) != a2 || (v3 = (__int64 **)a2[1], *v3 != a2) )
  {
    __fastfail(3u);
  }
  *v3 = v2;
  v2[1] = (__int64)v3;
  result = -1;
  --*(_DWORD *)(a1 + 3800);
  if ( *((_DWORD *)a2 + 124) == 1 )
  {
    --*(_DWORD *)(a1 + 3804);
    result = IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(a2[117] + 4));
    if ( !result )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      if ( !--dword_14016D568 )
      {
        v7 = 0;
        InputBuffer = 23LL;
        v5 = ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
        if ( v5 < 0 )
        {
          WdLogSingleEntry1(2LL, v5);
          WdLogGlobalForLineNumber = 1788;
        }
      }
      return KeReleaseMutex(&Object, 0);
    }
  }
  return result;
}
