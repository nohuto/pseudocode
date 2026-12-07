/*
 * XREFs of ?IsApplicationInteractive@CImmersiveApp@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMonitorInternal@CImmersiveApp@@UEAAJPEAPEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsOverrideImmuneApplication@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveApplicationInternal@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall CImmersiveApp::IsApplicationInteractive(CImmersiveApp *this)
{
  __int64 (__fastcall *v2)(CImmersiveApp *, struct IImmersiveMonitor **); // rbx
  char v3; // di
  struct IUnknown *v4; // rcx
  PSRWLOCK v6; // rbx
  struct IUnknown *v7; // rdx
  struct IUnknown *v8; // rbp
  PVOID Ptr; // rsi
  bool v10; // zf
  struct IUnknown *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  v2 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IImmersiveMonitor **))(*(_QWORD *)this + 464LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( v2 == CImmersiveApp::GetMonitorInternal )
  {
    CImmersiveApp::GetMonitorInternal(this, (struct IImmersiveMonitor **)&v11);
  }
  else
  {
    v2(this, (struct IImmersiveMonitor **)&v11);
  }
  if ( (*((_BYTE *)this + 456) & 4) == 0 )
  {
    goto LABEL_4;
  }
  v6 = CApplicationManagerUtility::g_pIAMGlobals;
  v3 = 1;
  v7 = (struct IUnknown *)((unsigned __int64)this & ((unsigned __int128)-(__int128)((unsigned __int64)this - 112) >> 64));
  v8 = v11;
  Ptr = CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
  if ( !v7
    || !CReportWindowVisibilityChange::IsOverrideImmuneApplication(
          (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
          v7) )
  {
    if ( Ptr )
    {
      v10 = *((_DWORD *)v6[1].Ptr + (_QWORD)Ptr - 1) == 1;
    }
    else
    {
      if ( !LODWORD(v6[5].Ptr) || !(unsigned int)SHIsSameObject(v8, (struct IUnknown *)v6[6].Ptr) )
      {
        if ( HIDWORD(v6[5].Ptr) == 1 )
        {
          goto LABEL_5;
        }
        goto LABEL_4;
      }
      v10 = LODWORD(v6[5].Ptr) == 1;
    }
    if ( v10 )
    {
      goto LABEL_5;
    }
LABEL_4:
    v3 = 0;
  }
LABEL_5:
  v4 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v4->lpVtbl->Release)(v4);
  }
  return v3;
}
