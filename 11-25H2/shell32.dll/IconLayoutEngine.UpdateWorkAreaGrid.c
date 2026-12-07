/*
 * XREFs of ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetReasonForWorkAreaGridChange@@YA?AW4GridChangeReason@@PEBUWorkAreaWithDPI@@_K01@Z
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::UpdateWorkAreaGrid(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned __int64 a3,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a4)
{
  int v7; // r12d
  SIZE_T v8; // r15
  void *v9; // rax
  void *v10; // rbp
  unsigned int v11; // ebx
  void *v12; // rcx
  __int64 v14; // rcx
  __int64 v15; // xmm0_8
  __int64 v16; // rax
  int updated; // eax
  unsigned int v18; // edi
  void **v19; // [rsp+30h] [rbp-198h] BYREF
  _BYTE v20[272]; // [rsp+38h] [rbp-190h] BYREF
  volatile signed __int32 *v21; // [rsp+148h] [rbp-80h] BYREF
  _BYTE v22[48]; // [rsp+150h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v19,
    (__int64)a4,
    **((_DWORD **)a4 + 34) == 1);
  v19 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  v7 = GetReasonForWorkAreaGridChange(*(_QWORD *)this, *((_QWORD *)this + 1), (__int64)a2, a3);
  v8 = 24 * a3;
  if ( !is_mul_ok(a3, 0x18uLL) )
  {
    v8 = -1LL;
  }
  v9 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v11 = 0;
  if ( v9 )
  {
    memset_0(v9, 0, v8);
  }
  else
  {
    v10 = 0LL;
  }
  v12 = *(void **)this;
  *(_QWORD *)this = v10;
  if ( v12 )
  {
    CZeroInitNew::operator delete(v12);
  }
  if ( !*(_QWORD *)this )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      179LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL);
LABEL_10:
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((volatile signed __int32 **)&v19);
    return v11;
  }
  *((_QWORD *)this + 1) = a3;
  if ( a3 )
  {
    v14 = 0LL;
    do
    {
      v15 = *(_QWORD *)((char *)a2 + v14 + 16);
      v16 = *(_QWORD *)this;
      *(_OWORD *)(v14 + v16) = *(_OWORD *)((char *)a2 + v14);
      *(_QWORD *)(v14 + v16 + 16) = v15;
      v14 += 24LL;
      --a3;
    }
    while ( a3 );
  }
  qsort(
    *(void **)this,
    *((_QWORD *)this + 1),
    0x18uLL,
    lambda_6e717882214a51327af6a74a5b98a7f0_::_lambda_invoker_cdecl_);
  updated = IconLayoutEngine::UpdateIconGridSize((__int64)this, (__int64)&v19, 1, v7);
  v18 = updated;
  if ( updated >= 0 )
  {
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    203LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)updated);
  v19 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v19);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v22);
  wil::details::shared_object<wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v21);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v20);
  return v18;
}
