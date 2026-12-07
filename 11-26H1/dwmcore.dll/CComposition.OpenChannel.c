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
  struct CChannelContext *v5; // rsi
  char *v7; // rdi
  __int64 v8; // r14
  signed __int32 v9; // ebp
  __int64 v10; // r9
  unsigned int v11; // ebx
  unsigned int v12; // eax
  struct CChannelContext *v14; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-10h] BYREF

  v5 = 0LL;
  v14 = 0LL;
  if ( a2 >= 0x10000
    || (v7 = (char *)(this + 109), v8 = a2, a2 < *((_DWORD *)this + 224)) && *(_QWORD *)(*(_QWORD *)v7 + 8LL * a2) )
  {
    v9 = -2147024809;
    v12 = 1581;
  }
  else
  {
    v9 = CChannelContext::Create(a2, a3, a4, a5, this[714], &v14);
    if ( v9 < 0 )
    {
      v12 = 1592;
    }
    else
    {
      if ( a2 < *((_DWORD *)v7 + 6)
        || (v11 = a2 - *((_DWORD *)v7 + 6),
            v15 = 0LL,
            v9 = DynArray<CChannelContext *,1>::AddAndSet((__int64)v7, v11 + 1, &v15, v10),
            v9 >= 0) )
      {
        *(_QWORD *)(*(_QWORD *)v7 + 8 * v8) = v14;
        return (unsigned int)v9;
      }
      v12 = 1602;
    }
    v5 = v14;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v12, 0LL);
  if ( v5 )
  {
    CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((volatile signed __int32 *)v5);
  }
  return (unsigned int)v9;
}
