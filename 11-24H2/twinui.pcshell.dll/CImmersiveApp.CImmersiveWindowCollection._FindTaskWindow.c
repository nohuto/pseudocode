/*
 * XREFs of ?_FindTaskWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJAEBVCTaskWindowFinder@@PEA_K@Z
 * Callers:
 *     ?_FindWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJPEAUHWND__@@PEA_K@Z
 *     ?_GetWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJAEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@PEA_K@Z
 *     ?DeleteWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJAEBVCTaskWindowFinder@@PEA_NPEAPEAUITaskWindow@@@Z
 *     ?OnTitleUpdated@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@@Z
 *     ?OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z
 * Callees:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?get_ClientWindow@UwpWindowWrapperBase@@UEAAJPEAI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::_FindTaskWindow(
        CImmersiveApp::CImmersiveWindowCollection *this,
        const struct CTaskWindowFinder *a2,
        unsigned __int64 *a3)
{
  int v6; // ebx
  unsigned __int64 v7; // r12
  unsigned __int64 i; // rdi
  __int64 (__fastcall ****v9)(__int64, int *, __int64); // rcx
  __int64 (__fastcall ***v10)(__int64, int *, __int64); // rax
  __int64 (*v11)(void); // rax
  __int64 v12; // rbp
  __int64 (__fastcall *v13)(UwpWindowWrapperBase *, unsigned int *); // rax
  int ClientWindow; // eax
  __int64 result; // rax
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF
  UwpWindowWrapperBase *v17; // [rsp+70h] [rbp+18h] BYREF
  __int64 v18; // [rsp+78h] [rbp+20h]

  v6 = 0;
  *a3 = 0LL;
  v18 = 0LL;
  v7 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 21) )
    {
      v6 = -2147319765;
      goto LABEL_15;
    }
    if ( *((_BYTE *)a2 + 16) )
    {
      break;
    }
    v9 = *(__int64 (__fastcall *****)(__int64, int *, __int64))(*((_QWORD *)this + 20) + 8 * i);
    v10 = *v9;
    if ( *(_QWORD *)a2 )
    {
      v11 = (__int64 (*)(void))v10[4];
      if ( (char *)v11 == (char *)CTaskWindow::GetNativeWindow )
      {
        v12 = (__int64)v9[4];
        if ( !v12 )
        {
          v17 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
            v9 + 6,
            (__int64 *)&v17);
          v16 = 0;
          v13 = *(__int64 (__fastcall **)(UwpWindowWrapperBase *, unsigned int *))(*(_QWORD *)v17 + 48LL);
          if ( v13 == UwpWindowWrapperBase::get_ClientWindow )
          {
            ClientWindow = UwpWindowWrapperBase::get_ClientWindow(v17, &v16);
          }
          else
          {
            ClientWindow = v13(v17, &v16);
          }
          if ( ClientWindow >= 0 )
          {
            v12 = (int)v16;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        }
      }
      else
      {
        v12 = v11();
      }
      if ( v12 == *(_QWORD *)a2 )
      {
        break;
      }
    }
    else if ( ((unsigned __int8 (__fastcall *)(__int64 (__fastcall ****)(__int64, int *, __int64), _QWORD))v10[6])(
                v9,
                *((_QWORD *)a2 + 1)) )
    {
      break;
    }
  }
  v7 = i;
LABEL_15:
  result = (unsigned int)v6;
  if ( v6 >= 0 )
  {
    *a3 = v7;
  }
  return result;
}
