/*
 * XREFs of ?OnContactDepart@CManipulationContext@@QEAAXIW4InputType@@PEAVCInteraction@@_N22@Z
 * Callers:
 *     ?OnUp@CManipulationManager@@IEAAXPEAVCInteraction@@IW4InputType@@PEAVCManipulationContext@@_N33@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CleanTreeState@CManipulationContext@@SAXPEAVCInteraction@@PEAV1@PEAVCComposition@@_NW4InputType@@@Z
 *     ?FindKey@?$CMap@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@@@@QEBAHAEBI@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveRange@?$CMap@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@@@@QEAAHHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CManipulationContext::OnContactDepart(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        char a6,
        char a7)
{
  CInteraction *v7; // rbx
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  _QWORD *v14; // rsi
  int Key; // eax
  __int64 i; // r14
  CInteraction *v17; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+68h] [rbp+10h] BYREF
  __int64 v19; // [rsp+78h] [rbp+20h] BYREF

  v18 = a2;
  v7 = (CInteraction *)a4;
  v19 = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    v11 = a1 + 56;
  }
  else
  {
    v11 = a1 + 56;
    Key = CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::FindKey(
            a1 + 56,
            &v18);
    if ( Key == -1 )
    {
      v17 = 0LL;
      v7 = 0LL;
    }
    else
    {
      v7 = *(CInteraction **)(*(_QWORD *)(a1 + 64) + 8LL * Key);
      v17 = v7;
      wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)&v17);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
    wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)&v17);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
  }
  if ( a5 )
  {
    for ( i = ((unsigned __int64)v7 + 72) & -(__int64)(v7 != 0LL);
          i;
          i = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, i) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)i + 56LL))(i, a3);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 136) + 56LL))(*(_QWORD *)(a1 + 136), a3);
  }
  v12 = CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::FindKey(
          v11,
          &v18);
  if ( v12 != -1 )
  {
    CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::RemoveRange(
      v13,
      v12);
  }
  if ( !a5
    && (v14 = (_QWORD *)((char *)v7 + 72),
        (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*((_QWORD *)v7 + 9) + 216LL))((_QWORD *)v7 + 9, 0LL))
    && (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*v14 + 224LL))((_QWORD *)v7 + 9, a2, 0LL) )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v14 + 232LL))((_QWORD *)v7 + 9, a2);
  }
  else if ( a7 )
  {
    NtDCompositionUpdatePointerCapture(0LL, a2);
  }
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, a2, 0LL);
  CManipulationContext::CleanTreeState(v7, a1, *(RTL_SRWLOCK **)(a1 + 40), a6, a3);
  if ( v7 )
  {
    (*(void (__fastcall **)(CInteraction *))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
