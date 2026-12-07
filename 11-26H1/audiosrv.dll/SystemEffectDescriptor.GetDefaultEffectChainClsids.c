/*
 * XREFs of ?GetDefaultEffectChainClsids@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@PEAIPEAPEAU_GUID@@@Z
 * Callers:
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     _lambda_37017b65805f6e5163fa8d3479b04443_::operator()
 *     _lambda_d5c6972d71f02644f350dfd2e361d9ee_::operator()
 * Callees:
 *     ??4?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ?Allocate@CComAllocator@ATL@@SAPEAX_K@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 */

__int64 __fastcall SystemEffectDescriptor::GetDefaultEffectChainClsids(
        SystemEffectDescriptor *this,
        void **a2,
        unsigned int *a3,
        struct _GUID **a4)
{
  __int64 *v8; // rdx
  __int64 v9; // rbp
  int v10; // eax
  __int64 v12; // rsi
  __int64 v13; // rdi
  unsigned __int64 v14; // rcx
  struct _GUID *v15; // rbx
  struct _GUID *v16; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(a2);
  *a3 = 0;
  v8 = (__int64 *)*((_QWORD *)this + 2);
  if ( !v8 )
  {
    return 0LL;
  }
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator=((__int64)a2, v8);
  v9 = *((_QWORD *)this + 2);
  v10 = *(_DWORD *)(v9 + 8);
  if ( *((_DWORD *)a2 + 2) != v10 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      187LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v12 = 40LL;
  if ( v10 <= 0 )
  {
    v12 = 56LL;
  }
  v13 = v12 + v9;
  if ( a4 )
  {
    v14 = *(int *)(v13 + 8);
    v15 = 0LL;
    if ( *(_DWORD *)(v13 + 8) )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / v14 < 0x10 )
      {
        goto LABEL_15;
      }
      v14 *= 16LL;
    }
    v16 = (struct _GUID *)ATL::CComAllocator::Allocate(v14);
    v15 = v16;
    if ( v16 )
    {
      memcpy_0(v16, *(const void **)(v12 + v9), 16LL * *(int *)(v13 + 8));
      *a4 = v15;
      CoTaskMemFree(0LL);
      goto LABEL_13;
    }
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      193LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)0x8007000ELL);
    CoTaskMemFree(v15);
    return 2147942414LL;
  }
LABEL_13:
  *a3 = *(_DWORD *)(v13 + 8);
  return 0LL;
}
