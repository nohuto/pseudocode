/*
 * XREFs of NlDispatchDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     KfdDispatchDevCtl
 */

__int64 __fastcall NlDispatchDeviceControl(__int64 a1, _IRP *a2)
{
  __int64 *v2; // rax
  int i; // r8d
  __int64 (__fastcall *v4)(__int64, _IRP *); // rax

  v2 = IoctlDispatchTable;
  for ( i = 0; ; ++i )
  {
    if ( (__int64)v2 >= (__int64)&IppDefaultMemoryLimitOfBuffers )
    {
      a2->IoStatus.Status = STATUS_UNSUCCESSFUL;
      a2->IoStatus.Information = 0LL;
      IofCompleteRequest(a2, 0);
      return 3221225473LL;
    }
    if ( a1 == *v2 )
    {
      break;
    }
    v2 += 2;
  }
  v4 = (__int64 (__fastcall *)(__int64, _IRP *))IoctlDispatchTable[2 * i + 1];
  if ( v4 == KfdDispatchDevCtl )
  {
    return KfdDispatchDevCtl(a1, a2);
  }
  else
  {
    return v4(a1, a2);
  }
}
