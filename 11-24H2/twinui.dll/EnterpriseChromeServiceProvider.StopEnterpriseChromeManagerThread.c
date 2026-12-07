/*
 * XREFs of ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ
 * Callers:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ
 *     ?UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread(
        EnterpriseChromeServiceProvider *this)
{
  __int64 *v2; // rsi
  _RTL_CRITICAL_SECTION *v3; // rbx
  void *v4; // rcx

  v2 = (__int64 *)((char *)this + 176);
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 184);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  if ( *v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 32LL))(*v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  }
  v4 = (void *)*((_QWORD *)this + 29);
  if ( v4 )
  {
    SetEvent(v4);
    CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 29);
  }
  *((_BYTE *)this + 226) = 0;
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
}
