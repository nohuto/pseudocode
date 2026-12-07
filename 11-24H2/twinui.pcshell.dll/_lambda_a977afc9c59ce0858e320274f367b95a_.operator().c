/*
 * XREFs of _lambda_a977afc9c59ce0858e320274f367b95a_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_a977afc9c59ce0858e320274f367b95a___::Run
 * Callees:
 *     ??$WindowCreated@IAEBQEAUHWND__@@AEBKAEAK@ViewManagerInteropTraceLogging@@SAX$$QEAIAEBQEAUHWND__@@AEBKAEAK@Z
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?IsEnabled@ViewManagerInteropTraceLogging@@SA_NE_K@Z
 *     ?PushLightweightPropertiesToWindow@LightweightPropertySet@@QEAAXPEAUHWND__@@@Z
 *     ?SetWindowId@UwpWindowWrapperBase@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@W4WindowCreatedType@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_a977afc9c59ce0858e320274f367b95a_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  const char *v3; // r9
  int *v4; // r14
  __int64 v5; // rdi
  _DWORD *v6; // rax
  int *v7; // rsi
  HWND Ancestor; // rax
  __int64 result; // rax
  __int64 WindowThreadProcessId; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF
  tagPOINT Points[2]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *(_QWORD *)a1;
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)(*(_QWORD *)a1 + 128LL),
    **(_QWORD **)(a1 + 8));
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 192LL))(v2);
    v4 = *(int **)(a1 + 16);
    if ( *(_DWORD *)(v2 + 296) != *v4 )
    {
      v5 = *v4;
      *(_QWORD *)&Rect.left = v5;
      if ( ViewManagerInteropTraceLogging::IsEnabled() )
      {
        HIDWORD(WindowThreadProcessId) = 0;
        WindowThreadProcessId = GetWindowThreadProcessId((HWND)v5, (LPDWORD)&WindowThreadProcessId + 1);
        v6 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(v2 + 16) + 288LL))(v2 + 16, v11);
        ViewManagerInteropTraceLogging::WindowCreated<unsigned int,HWND__ * const &,unsigned long const &,unsigned long &>(
          v6,
          (__int64 *)&Rect.left,
          (unsigned int *)&WindowThreadProcessId,
          (unsigned int *)&WindowThreadProcessId + 1,
          WindowThreadProcessId);
      }
      v7 = *(int **)(a1 + 24);
      if ( *v7 == 1 )
      {
        GetWindowBand(v5, v2 + 492);
        Rect = 0LL;
        GetWindowRect((HWND)v5, &Rect);
        *(float *)(v2 + 472) = (float)Rect.left;
        *(float *)(v2 + 476) = (float)Rect.top;
        *(float *)(v2 + 480) = (float)(Rect.right - Rect.left);
        *(float *)(v2 + 484) = (float)(Rect.bottom - Rect.top);
        Ancestor = GetAncestor((HWND)v5, 1u);
        if ( Ancestor )
        {
          *(tagRECT *)&Points[0].x = Rect;
          if ( MapWindowPoints(0LL, Ancestor, Points, 2u) )
          {
            *(float *)(v2 + 472) = (float)Points[0].x;
            *(float *)(v2 + 476) = (float)Points[0].y;
            *(float *)(v2 + 480) = (float)(Points[1].x - Points[0].x);
            *(float *)(v2 + 484) = (float)(Points[1].y - Points[0].y);
          }
        }
        *(_BYTE *)(v2 + 488) = 1;
        EnumPropsExW((HWND)v5, (PROPENUMPROCEXW)LightweightPropertySet::s_PropEnumCallback, v2 + 200);
      }
      else
      {
        LightweightPropertySet::PushLightweightPropertiesToWindow((LightweightPropertySet *)(v2 + 200), (HWND)v5);
      }
      if ( IsWindowVisible((HWND)v5) )
      {
        UwpWindowWrapperBase::SetWindowId(v2, *v4, *v7);
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x65D,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                           v3);
  }
  return result;
}
