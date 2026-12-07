/*
 * XREFs of ?OpenChannel@CComposition@@IEAAJIK_KPEAX@Z
 * Callers:
 *     ?DispatchBatches@CKernelTransport@@UEAAJPEAVCComposition@@_K@Z
 * Callees:
 *     ?AddAndSet@?$DynArray@PEAVCChannelContext@@$00@@QEAAJIAEBQEAVCChannelContext@@@Z
 *     ?Create@CChannelContext@@SAJIK_KPEAXPEAVCConnection@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 */

__int64 __fastcall CComposition::OpenChannel(struct CConnection **this, unsigned int a2, int a3, __int64 a4, void *a5)
{
  CDrawListCache *v5; // rdi
  _QWORD *v8; // r14
  signed __int32 v9; // esi
  __int64 v10; // r9
  unsigned int v11; // eax
  unsigned int v12; // eax
  CDrawListCache *v14; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v15[4]; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0LL;
  v14 = 0LL;
  if ( a2 >= 0x10000 || (v8 = this + 110, a2 < *((_DWORD *)this + 226)) && *(_QWORD *)(*v8 + 8LL * a2) )
  {
    v9 = -2147024809;
    v12 = 1609;
  }
  else
  {
    v9 = CChannelContext::Create(a2, a3, a4, a5, this[715], &v14);
    if ( v9 < 0 )
    {
      v12 = 1620;
    }
    else
    {
      v11 = *((_DWORD *)this + 226);
      if ( a2 < v11
        || (v15[0] = 0LL, v9 = DynArray<CChannelContext *,1>::AddAndSet((__int64)v8, a2 - v11 + 1, v15, v10), v9 >= 0) )
      {
        *(_QWORD *)(*v8 + 8LL * a2) = v14;
        return (unsigned int)v9;
      }
      v12 = 1630;
    }
    v5 = v14;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v12, 0LL);
  if ( v5 )
  {
    CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v5);
  }
  return (unsigned int)v9;
}
