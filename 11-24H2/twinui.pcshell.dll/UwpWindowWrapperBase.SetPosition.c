/*
 * XREFs of ?SetPosition@UwpWindowWrapperBase@@UEAAJPEBUtagRECT@@@Z
 * Callers:
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 *     ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     ?UpdateHostedViewPosition@FrameWrapper@@UEAAJXZ
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UwpWindowWrapperBase::SetPosition(UwpWindowWrapperBase *this, const struct tagRECT *a2)
{
  DWORD CurrentThreadId; // esi
  HRESULT ApartmentType; // eax
  unsigned int v4; // edi
  _QWORD *v5; // rax
  __int64 v6; // rbx
  int v7; // edi
  const char *v8; // r9
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-38h]
  __int128 v11; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  APTTYPE pAptType; // [rsp+60h] [rbp+8h] BYREF
  const struct tagRECT *v14; // [rsp+68h] [rbp+10h] BYREF
  char *v15; // [rsp+70h] [rbp+18h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+78h] [rbp+20h] BYREF

  v14 = a2;
  *(_QWORD *)&v11 = &v14;
  *((_QWORD *)&v11 + 1) = this;
  CurrentThreadId = GetCurrentThreadId();
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  try
  {
    if ( ApartmentType < 0 || pAptType == APTTYPE_STA || pAptType == APTTYPE_MAINSTA )
    {
      v4 = 0;
    }
    else
    {
      v4 = 4;
    }
    LODWORD(v15) = 0;
    v5 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = (__int64)v5;
    if ( v5 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v5);
      *(_OWORD *)(v6 + 16) = v11;
      *(_QWORD *)v6 = &off_180773A50;
      *(_QWORD *)(v6 + 32) = &v15;
    }
    else
    {
      v6 = 0LL;
    }
    v7 = SHTaskPoolQueueTask(v4, 32LL, CurrentThreadId, 0LL, v6, 0LL);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v7 >= 0 )
    {
      v7 = (int)v15;
    }
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        227LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)(unsigned int)v7,
        v10);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE7,
                           (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                           v8);
  }
  return result;
}
