/*
 * XREFs of ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@AEBV01@@Z
 * Callers:
 *     ??0CAudioSessionInstanceId@@QEAA@AEBV0@@Z
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z
 *     ?Mid@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@HH@Z
 *     ?OnSessionStateChanged@CAudioSessionManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 * Callees:
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_s
 */

_QWORD *__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1,
        const void **a2)
{
  const void *v2; // rbp
  volatile signed __int32 *v4; // rbx
  __int64 (__fastcall ***v5)(_QWORD, _QWORD, __int64); // rax
  _DWORD *v7; // rsi
  __int64 v8; // rax

  v2 = *a2;
  v4 = (volatile signed __int32 *)((char *)*a2 - 24);
  v5 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 32LL))(*(_QWORD *)v4);
  if ( *((int *)v4 + 4) >= 0 && v5 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v4 )
  {
    _InterlockedIncrement(v4 + 4);
  }
  else
  {
    v7 = v4 + 2;
    v8 = (**v5)(v5, *((unsigned int *)v4 + 2), 2LL);
    v4 = (volatile signed __int32 *)v8;
    if ( !v8 )
    {
      ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
    }
    *(_DWORD *)(v8 + 8) = *v7;
    memcpy_s((void *const)(v8 + 24), 2LL * (*v7 + 1), v2, 2LL * (*v7 + 1));
  }
  *a1 = v4 + 6;
  return a1;
}
