/*
 * XREFs of DpiFdoHandleQueryThermalInterface
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiQueryMiniportInterface
 *     memmove
 */

__int64 __fastcall DpiFdoHandleQueryThermalInterface(_QWORD *Object, __int16 a2, __int16 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  int MiniportInterface; // edi
  _BYTE *Pool2; // rax
  int v11; // [rsp+20h] [rbp-50h]
  __int128 Src; // [rsp+30h] [rbp-40h] BYREF
  __int128 v13; // [rsp+40h] [rbp-30h]
  _QWORD v14[4]; // [rsp+50h] [rbp-20h] BYREF

  v4 = Object[8];
  Src = 0LL;
  v13 = 0LL;
  memset(v14, 0, 24);
  if ( a3 != 1 )
  {
    WdLogSingleEntry1(3LL, 0LL);
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 413;
    return result;
  }
  if ( (unsigned __int16)a2 < 0x38u )
  {
    WdLogSingleEntry1(2LL, -1073741789LL);
    result = 3221225507LL;
    WdLogGlobalForLineNumber = 422;
    return result;
  }
  KeEnterCriticalRegion();
  if ( *(_BYTE *)(v4 + 484) )
  {
    DpiCheckForOutstandingD3Requests(v4);
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v4 + 168), 1u);
  if ( *(_QWORD *)(v4 + 5016) )
  {
    goto LABEL_20;
  }
  MiniportInterface = DpiQueryMiniportInterface(
                        (struct _DEVICE_OBJECT *)Object,
                        (__int128 *)&GUID_THERMAL_COOLING_INTERFACE,
                        a2,
                        1,
                        v11,
                        (__int64)&Src);
  if ( MiniportInterface < 0 )
  {
LABEL_17:
    if ( *(_BYTE *)(v4 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v4 + 24));
    }
    goto LABEL_27;
  }
  if ( v14[1] || v14[2] )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'trpD');
    *(_QWORD *)(v4 + 5016) = Pool2;
    if ( !Pool2 )
    {
      MiniportInterface = -1073741670;
      WdLogSingleEntry1(6LL, -1073741670LL);
      WdLogGlobalForLineNumber = 484;
      if ( *((_QWORD *)&v13 + 1) )
      {
        (*((void (__fastcall **)(_QWORD))&v13 + 1))(*((_QWORD *)&Src + 1));
        Src = 0LL;
        v13 = 0LL;
        memset(v14, 0, 24);
      }
      goto LABEL_17;
    }
    *Pool2 = 0;
    *(_BYTE *)(*(_QWORD *)(v4 + 5016) + 1LL) = 0;
    *(_BYTE *)(*(_QWORD *)(v4 + 5016) + 2LL) = 0;
    *(_DWORD *)(*(_QWORD *)(v4 + 5016) + 4LL) = 100;
    memmove((void *)(*(_QWORD *)(v4 + 5016) + 8LL), &Src, 0x38uLL);
LABEL_20:
    memmove(a4, &unk_14016A318, 0x38uLL);
    a4[1] = Object;
    if ( !*(_QWORD *)(*(_QWORD *)(v4 + 5016) + 48LL) )
    {
      a4[5] = 0LL;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(v4 + 5016) + 56LL) )
    {
      a4[6] = 0LL;
    }
    ObfReferenceObject(Object);
    if ( *(_BYTE *)(v4 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v4 + 24));
    }
    MiniportInterface = 0;
    goto LABEL_27;
  }
  WdLogSingleEntry1(3LL, 0LL);
  WdLogGlobalForLineNumber = 462;
  if ( *(_BYTE *)(v4 + 484) )
  {
    DpiEnableD3Requests(*(_QWORD *)(v4 + 24));
  }
  MiniportInterface = -1073741637;
LABEL_27:
  ExReleaseResourceLite(*(PERESOURCE *)(v4 + 168));
  KeLeaveCriticalRegion();
  return (unsigned int)MiniportInterface;
}
