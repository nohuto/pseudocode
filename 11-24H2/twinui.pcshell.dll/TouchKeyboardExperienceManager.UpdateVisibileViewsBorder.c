/*
 * XREFs of ?UpdateVisibileViewsBorder@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnMessage@TouchKeyboardExperienceManager@@UEAAJI_K_J@Z
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ?GetBorderColor@TouchKeyboardExperienceManager@@AEBAKAEBUKBViewInfo@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::UpdateVisibileViewsBorder(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rsi
  const struct KBViewInfo **Ptr; // r14
  const struct KBViewInfo **v4; // r12
  const struct KBViewInfo *v5; // rdi
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  HRESULT v8; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+38h]
  DWORD pvAttribute; // [rsp+60h] [rbp+40h] BYREF
  __int64 v13; // [rsp+68h] [rbp+48h] BYREF
  HWND hwnd; // [rsp+70h] [rbp+50h] BYREF
  RTL_SRWLOCK *v15; // [rsp+78h] [rbp+58h]

  v2 = this + 52;
  AcquireSRWLockShared(this + 52);
  v15 = v2;
  Ptr = (const struct KBViewInfo **)this[53].Ptr;
  v4 = (const struct KBViewInfo **)this[54].Ptr;
  while ( 1 )
  {
    if ( Ptr == v4 )
    {
      if ( v2 )
      {
        ReleaseSRWLockShared(v2);
      }
      return 0LL;
    }
    if ( *((_BYTE *)*Ptr + 34) )
    {
      goto LABEL_8;
    }
    v5 = *Ptr;
    if ( *((_DWORD *)*Ptr + 40) != 1 )
    {
      goto LABEL_8;
    }
    v13 = 0LL;
    v6 = *((_QWORD *)v5 + 1);
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v8 = v7(v6, &v13);
    if ( v8 < 0 )
    {
      break;
    }
    hwnd = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v13 + 24LL))(v13, &hwnd);
    if ( v8 < 0 )
    {
      v10 = 5973LL;
      goto LABEL_16;
    }
    pvAttribute = TouchKeyboardExperienceManager::GetBorderColor((TouchKeyboardExperienceManager *)this, *Ptr);
    v8 = DwmSetWindowAttribute(hwnd, 0x22u, &pvAttribute, 4u);
    if ( v8 < 0 )
    {
      v10 = 5975LL;
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
LABEL_8:
    Ptr += 2;
  }
  v10 = 5971LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( v2 )
  {
    ReleaseSRWLockShared(v2);
  }
  return (unsigned int)v8;
}
