/*
 * XREFs of NlDispatchDeviceControl @ 0x1400F6EE0
 * Callers:
 *     <none>
 * Callees:
 *     KfdDispatchDevCtl @ 0x1400F6F70 (KfdDispatchDevCtl.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NlDispatchDeviceControl(__int64 a1, __int64 a2)
{
  __int64 *v2; // rax
  int i; // r8d
  __int64 (__fastcall *v4)(__int64, __int64); // rax

  v2 = IoctlDispatchTable;
  for ( i = 0; ; ++i )
  {
    if ( (__int64)v2 >= (__int64)&IppDefaultMemoryLimitOfBuffers )
    {
      *(_DWORD *)(a2 + 48) = -1073741823;
      *(_QWORD *)(a2 + 56) = 0LL;
      IofCompleteRequest((PIRP)a2, 0);
      return 3221225473LL;
    }
    if ( a1 == *v2 )
      break;
    v2 += 2;
  }
  v4 = (__int64 (__fastcall *)(__int64, __int64))IoctlDispatchTable[2 * i + 1];
  if ( v4 == KfdDispatchDevCtl )
    return KfdDispatchDevCtl(a1, a2);
  else
    return v4(a1, a2);
}
