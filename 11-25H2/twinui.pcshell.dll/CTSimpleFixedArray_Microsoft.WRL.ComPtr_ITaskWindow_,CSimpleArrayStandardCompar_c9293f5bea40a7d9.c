/*
 * XREFs of ??$FindEx@VCTaskWindowFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCTaskWindowFinder@@AEBV?$ComPtr@UITaskWindow@@@WRL@Microsoft@@PEA_K_K@Z
 * Callers:
 *     ?DeleteOrphanedWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAA_NAEBVCTaskWindowFinder@@@Z
 *     ?MatchByWindow@CImmersiveApp@@UEBA_NAEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z
 * Callees:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?get_ClientWindow@UwpWindowWrapperBase@@UEAAJPEAI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<ITaskWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITaskWindow>>>::FindEx<CTaskWindowFinder>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  unsigned __int64 i; // rbx
  __int64 (__fastcall ****v8)(__int64, int *, __int64); // rcx
  __int64 (__fastcall ***v9)(__int64, int *, __int64); // rax
  __int64 (*v10)(void); // rax
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(UwpWindowWrapperBase *, unsigned int *); // rax
  int ClientWindow; // eax
  UwpWindowWrapperBase *v15; // [rsp+60h] [rbp+8h] BYREF
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = a3;
  *a4 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= a1[1] )
    {
      return 2147647531LL;
    }
    if ( *(_BYTE *)(a2 + 16) )
    {
      break;
    }
    v8 = *(__int64 (__fastcall *****)(__int64, int *, __int64))(*a1 + 8 * i);
    v9 = *v8;
    if ( *(_QWORD *)a2 )
    {
      v10 = (__int64 (*)(void))v9[4];
      if ( (char *)v10 == (char *)CTaskWindow::GetNativeWindow )
      {
        v11 = (__int64)v8[4];
        if ( !v11 )
        {
          v15 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
            v8 + 6,
            (__int64 *)&v15);
          LODWORD(v16) = 0;
          v12 = *(__int64 (__fastcall **)(UwpWindowWrapperBase *, unsigned int *))(*(_QWORD *)v15 + 48LL);
          if ( v12 == UwpWindowWrapperBase::get_ClientWindow )
          {
            ClientWindow = UwpWindowWrapperBase::get_ClientWindow(v15, (unsigned int *)&v16);
          }
          else
          {
            ClientWindow = v12(v15, (unsigned int *)&v16);
          }
          if ( ClientWindow >= 0 )
          {
            v11 = (int)v16;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        }
      }
      else
      {
        v11 = v10();
      }
      if ( v11 == *(_QWORD *)a2 )
      {
        break;
      }
    }
    else if ( ((unsigned __int8 (__fastcall *)(__int64 (__fastcall ****)(__int64, int *, __int64), _QWORD))v9[6])(
                v8,
                *(_QWORD *)(a2 + 8)) )
    {
      break;
    }
  }
  *a4 = i;
  return 0LL;
}
