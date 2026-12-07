/*
 * XREFs of ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWrlLightweightHandlerBase::MarshalInterface(
        CWrlLightweightHandlerBase *this,
        IStream *pstm,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  IUnknown *v11; // rdx
  volatile int *v12; // rdx
  int StdMarshaler; // edi
  IStreamVtbl *lpVtbl; // rax
  IStreamVtbl *v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  ULONG v18; // r14d
  void *v19; // rcx
  void *v20; // r10
  int v21; // eax
  void *v23; // [rsp+40h] [rbp-30h] BYREF
  void *v24; // [rsp+48h] [rbp-28h] BYREF
  __int64 v25; // [rsp+50h] [rbp-20h] BYREF
  __int64 v26; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v27; // [rsp+60h] [rbp-10h] BYREF

  v23 = 0LL;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)&v23, (volatile int *)pstm);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v11, &v23);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)v23 + 40LL))(
                     v23,
                     pstm,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7);
    if ( StdMarshaler >= 0 )
    {
      StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, const struct _GUID *, void *, _QWORD, void *, unsigned int, char *))(*(_QWORD *)this + 80LL))(
                       this,
                       a3,
                       a4,
                       a5,
                       a6,
                       a7,
                       (char *)this + 16);
      if ( StdMarshaler >= 0 )
      {
        StdMarshaler = IStream_Write(pstm, (char *)this + 16, 4u);
        if ( StdMarshaler >= 0 )
        {
          lpVtbl = pstm->lpVtbl;
          v26 = 0LL;
          StdMarshaler = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))lpVtbl->Seek)(
                           pstm,
                           0LL,
                           1LL,
                           &v26);
          if ( StdMarshaler >= 0 )
          {
            StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)this + 88LL))(
                             this,
                             pstm,
                             a3,
                             a4,
                             a5,
                             a6,
                             a7);
            if ( StdMarshaler >= 0 )
            {
              v15 = pstm->lpVtbl;
              v25 = 0LL;
              StdMarshaler = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))v15->Seek)(
                               pstm,
                               0LL,
                               1LL,
                               &v25);
              if ( StdMarshaler >= 0 )
              {
                v16 = *((unsigned int *)this + 4);
                if ( v25 - v26 <= v16 )
                {
                  if ( v25 - v26 < v16 )
                  {
                    v17 = v16 - (v25 - v26);
                    if ( v17 > 0xFFFFFFFF )
                    {
                      StdMarshaler = -2147024362;
                    }
                    else
                    {
                      v27 = 0LL;
                      v24 = 0LL;
                      v18 = v17;
                      StdMarshaler = ULongLongMult((unsigned int)v17, 1uLL, &v27);
                      if ( StdMarshaler >= 0 )
                      {
                        v21 = CTCoAllocPolicy::Alloc(v19, 1, v27, &v24);
                        v20 = v24;
                        StdMarshaler = v21;
                      }
                      if ( StdMarshaler >= 0 )
                      {
                        StdMarshaler = IStream_Write(pstm, v20, v18);
                      }
                      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v24);
                    }
                  }
                }
                else
                {
                  StdMarshaler = -2147467259;
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)&v23, v12);
  return (unsigned int)StdMarshaler;
}
