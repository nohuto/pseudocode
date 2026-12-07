/*
 * XREFs of wistd::__function::__func__lambda_a51e24e15fdf40f4d1fd81dbe1cb4918__void___cdecl(unsigned_char_const_(&)[32])_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??$OnTouchEvent@IAEA_NAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAIAEA_N1@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnModalityInfoChanged@TabTipAdapter@KeyboardHosting@@QEAAJUCoreKeyboardModalityInfo@Core@Text@Internal@UI@Windows@@@Z
 *     ?RememberModality@InvocationMethodTracker@KeyboardHosting@@QEAAXW4CoreKeyboardModality@Core@Text@Internal@UI@Windows@winrt@@@Z
 */

void __fastcall wistd::__function::__func__lambda_a51e24e15fdf40f4d1fd81dbe1cb4918__void___cdecl_unsigned_char_const_____32___::operator()(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // r14d
  __int64 v3; // r15
  __int64 v4; // rdi
  int v5; // eax
  char v6; // si
  __int64 v7; // rcx
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  char v14; // [rsp+70h] [rbp+30h] BYREF
  bool v15; // [rsp+78h] [rbp+38h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+40h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 24);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_DWORD *)(a2 + 24) >> 8;
  v16 = v2;
  v6 = v5 & 1;
  v14 = v5 & 1;
  v15 = (v5 & 2) != 0;
  TouchKeyboardExperienceTelemetryLogger::OnTouchEvent<unsigned int,bool &,bool &>(&v16, (char *)&v15, &v14);
  v7 = *(_QWORD *)(v3 + 576);
  if ( v7 )
  {
    v8 = 0;
    if ( v2 >= 2 )
    {
      if ( v2 == 4 )
      {
        if ( (unsigned int)(v4 - 256) > 9 )
        {
          if ( (_DWORD)v4 == 514 || (_DWORD)v4 == 517 )
          {
            v8 = 1;
          }
        }
        else
        {
          v8 = 4;
        }
      }
    }
    else
    {
      v8 = v6 != 0 ? 16 : 2;
    }
    v11 = v8;
    v12 = 0;
    v9 = KeyboardHosting::TabTipAdapter::OnModalityInfoChanged(v7, (int *)&v11);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6389LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    }
    v10 = *(_QWORD *)(v3 + 2200);
    if ( v10 )
    {
      KeyboardHosting::InvocationMethodTracker::RememberModality(v10, v8);
    }
  }
}
