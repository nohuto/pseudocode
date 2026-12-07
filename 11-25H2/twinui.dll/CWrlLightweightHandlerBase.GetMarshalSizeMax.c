/*
 * XREFs of ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWrlLightweightHandlerBase::GetMarshalSizeMax(
        CWrlLightweightHandlerBase *this,
        struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // r14
  IUnknown *v12; // rdx
  __int64 v13; // rdx
  signed int StdMarshaler; // ebx
  _DWORD *v15; // rsi
  unsigned int v16; // eax
  void *v18[2]; // [rsp+40h] [rbp-38h] BYREF

  v7 = a7;
  v18[0] = 0LL;
  *a7 = 0;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)v18, (volatile int *)a2);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v12, v18);
  if ( StdMarshaler >= 0 )
  {
    LODWORD(a7) = 0;
    StdMarshaler = (*(__int64 (__fastcall **)(void *, struct _GUID *, void *, _QWORD, void *, unsigned int, unsigned int **))(*(_QWORD *)v18[0] + 32LL))(
                     v18[0],
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     &a7);
    if ( StdMarshaler >= 0 )
    {
      v15 = (_DWORD *)((char *)this + 16);
      StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, struct _GUID *, void *, _QWORD, void *, unsigned int, char *))(*(_QWORD *)this + 80LL))(
                       this,
                       a2,
                       a3,
                       a4,
                       a5,
                       a6,
                       (char *)this + 16);
      if ( StdMarshaler >= 0 )
      {
        v13 = (unsigned int)(*v15 + 4);
        if ( (unsigned int)v13 < *v15 )
        {
          StdMarshaler = -2147024362;
        }
        else
        {
          v16 = v13 + (_DWORD)a7;
          v13 = 0xFFFFFFFFLL;
          if ( v16 >= (unsigned int)a7 )
          {
            v13 = v16;
          }
          StdMarshaler = v16 < (unsigned int)a7 ? 0x80070216 : 0;
          *v7 = v13;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)v18, (volatile int *)v13);
  return (unsigned int)StdMarshaler;
}
