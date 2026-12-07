/*
 * XREFs of ?RelaunchAfterMilliseconds@TouchKeyboardExperienceManager@@AEAAJI@Z
 * Callers:
 *     _lambda_0a12b09a8a323133471920dfd50b6be9_::operator()
 *     _lambda_fb5b1e4de9eb955c56debf88d48f37ba_::operator()
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??1?$ComPtr@UITileQueryFilter@Tiles@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_4a8036fb16a009a5acaf39ed7add1898_::_lambda_4a8036fb16a009a5acaf39ed7add1898_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4a8036fb16a009a5acaf39ed7add1898___
 */

__int64 __fastcall TouchKeyboardExperienceManager::RelaunchAfterMilliseconds(
        TouchKeyboardExperienceManager *this,
        unsigned int a2)
{
  __int64 *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  volatile signed __int32 *v10; // [rsp+20h] [rbp-30h]
  TouchKeyboardExperienceManager *v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v14; // [rsp+70h] [rbp+20h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+28h] BYREF
  TouchKeyboardExperienceManager *v16; // [rsp+80h] [rbp+30h] BYREF
  __int64 *v17; // [rsp+88h] [rbp+38h] BYREF

  v15 = a2;
  v11 = this;
  v16 = this;
  Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalAddRef((__int64 *)&v16);
  v14 = 0LL;
  v17 = &v14;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v17);
  Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>(
    (volatile signed __int64 *)this,
    (Microsoft::WRL::Details **)v4);
  v5 = lambda_4a8036fb16a009a5acaf39ed7add1898_::_lambda_4a8036fb16a009a5acaf39ed7add1898_(
         (__int64)v12,
         &v14,
         &v11,
         &v15);
  v8 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4a8036fb16a009a5acaf39ed7add1898___(
         v7,
         v6,
         *((_DWORD *)this + 241),
         a2,
         v10,
         v5);
  Microsoft::WRL::ComPtr<Windows::Internal::Tiles::ITileQueryFilter>::~ComPtr<Windows::Internal::Tiles::ITileQueryFilter>(v12);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4320LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v8;
}
