/*
 * XREFs of ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@AEBV01@@Z
 * Callers:
 *     ?InternalSetAtIndex@?$CSimpleMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@V?$CSimpleMapEqualHelper@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@@2@@ATL@@QEAAXHAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@2@AEBQEAVCSystemAudioDeviceBase@@@Z
 * Callees:
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_s_1
 */

_QWORD *__fastcall ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(_QWORD *a1, const void **a2)
{
  volatile signed __int32 *v2; // rbx
  _QWORD *v4; // rdi
  __int64 (__fastcall ***v5)(_QWORD, _QWORD, __int64); // rax
  __int64 v7; // rax
  rsize_t v8; // r9

  v2 = (volatile signed __int32 *)*a2;
  v4 = (char *)*a2 - 24;
  v5 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 32LL))(*v4);
  if ( *((int *)v2 - 2) >= 0 && v5 == (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))*v4 )
  {
    _InterlockedIncrement(v2 - 2);
  }
  else
  {
    v7 = (**v5)(v5, *((unsigned int *)v2 - 4), 2LL);
    v4 = (_QWORD *)v7;
    if ( !v7 )
    {
      ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
    }
    *(_DWORD *)(v7 + 8) = *((_DWORD *)v2 - 4);
    v8 = 2LL * (*((_DWORD *)v2 - 4) + 1);
    memcpy_s_1((void *const)(v7 + 24), v8, (const void *const)v2, v8);
  }
  *a1 = v4 + 3;
  return a1;
}
