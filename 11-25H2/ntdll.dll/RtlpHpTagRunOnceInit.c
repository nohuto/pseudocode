/*
 * XREFs of RtlpHpTagRunOnceInit
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 */

_BOOL8 __fastcall RtlpHpTagRunOnceInit(PRTL_RUN_ONCE RunOnce, _OWORD *Parameter, PVOID *Context)
{
  int v4; // ebx
  char *v5; // rdi
  unsigned __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  *Parameter = 0LL;
  Parameter[1] = 0LL;
  *((_QWORD *)Parameter + 4) = 0LL;
  v8 = RtlpHpEnvHandle;
  v4 = 0;
  v5 = (char *)RtlpHpMetadataAlloc(0x200uLL, 0x200uLL, 0, &v8);
  if ( v5 )
  {
    v8 = RtlpHpEnvHandle;
    v6 = RtlpHpMetadataAlloc(0x2000uLL, 0x2000uLL, 1, &v8);
    if ( v6 )
    {
      *((_QWORD *)Parameter + 3) = v6;
      *(_QWORD *)Parameter = 0LL;
      *((_DWORD *)Parameter + 2) = 0;
      *((_QWORD *)Parameter + 2) = v5;
      *((_DWORD *)Parameter + 3) = 2048;
      if ( (v5 + 512 >= v5 ? 0x40 : 0) != 0 )
      {
        memset64(v5, ((unsigned __int64)Parameter + 8) | 1, v5 + 512 >= v5 ? 0x40 : 0);
      }
    }
    else
    {
      v4 = -1073741801;
      v8 = RtlpHpEnvHandle;
      RtlpHpMetadataFree((unsigned __int64)v5, &v8);
    }
  }
  else
  {
    v4 = -1073741801;
  }
  return v4 >= 0;
}
