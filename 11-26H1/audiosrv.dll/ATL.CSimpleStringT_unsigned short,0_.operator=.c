/*
 * XREFs of ??4?$CSimpleStringT@G$0A@@ATL@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ?Copy@CAppAudioSessionId@@QEAAJAEBV1@@Z
 *     ?Copy@CAudioEndpointId@@QEAAJAEBV1@@Z
 *     ?Copy@CAudioSessionInstanceId@@QEAAJAEBV1@@Z
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?Initialize@CAppInstanceId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 *     ?ParseStreamSwitchId@CAudioSession@@SAJPEBG0AEAVCAudioSessionInstanceId@@PEAK2PEA_N@Z
 * Callees:
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_s
 */

__int64 *__fastcall ATL::CSimpleStringT<unsigned short,0>::operator=(__int64 *a1, const void **a2)
{
  const void *v2; // rbp
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rdi
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, __int64); // rax
  _DWORD *v8; // r14
  __int64 v9; // rax

  v2 = *a2;
  v4 = (volatile signed __int32 *)(*a1 - 24);
  v5 = (volatile signed __int32 *)((char *)*a2 - 24);
  if ( v5 != v4 )
  {
    if ( *((int *)v4 + 4) >= 0 && *(_QWORD *)v5 == *(_QWORD *)v4 )
    {
      v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 32LL))(*(_QWORD *)v5);
      if ( *((int *)v5 + 4) >= 0 && v6 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v5 )
      {
        _InterlockedIncrement(v5 + 4);
      }
      else
      {
        v8 = v5 + 2;
        v9 = (**v6)(v6, *((unsigned int *)v5 + 2), 2LL);
        v5 = (volatile signed __int32 *)v9;
        if ( !v9 )
        {
          ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
        }
        *(_DWORD *)(v9 + 8) = *v8;
        memcpy_s((void *const)(v9 + 24), 2LL * (*v8 + 1), v2, 2LL * (*v8 + 1));
      }
      if ( _InterlockedExchangeAdd(v4 + 4, 0xFFFFFFFF) <= 1 )
      {
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)v4 + 8LL))(*(_QWORD *)v4, v4);
      }
      *a1 = (__int64)(v5 + 6);
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString(a1, *a2, *((_DWORD *)v2 - 4));
    }
  }
  return a1;
}
