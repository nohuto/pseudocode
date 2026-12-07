/*
 * XREFs of ?get_Name@VirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?get_DefaultName@VirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktop::get_Name(VirtualDesktop *this, HSTRING *a2)
{
  __int64 (*v4)(void); // rbx
  int v5; // eax
  HSTRING v6; // r8
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  int DefaultName; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = *(__int64 (**)(void))(**((_QWORD **)this + 14) + 40LL);
  WindowsDeleteString(0LL);
  try
  {
    v5 = v4();
    v7 = v5;
    if ( v5 >= 0 )
    {
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(0LL, 0LL, v6) )
      {
        *a2 = 0LL;
        WindowsDeleteString(0LL);
        result = 0LL;
      }
      else
      {
        DefaultName = VirtualDesktop::get_DefaultName((RTL_SRWLOCK *)this, a2);
        v11 = DefaultName;
        if ( DefaultName >= 0 )
        {
          WindowsDeleteString(0LL);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            194LL,
            (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktop.cpp",
            (const char *)(unsigned int)DefaultName);
          WindowsDeleteString(0LL);
          result = v11;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        186LL,
        (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktop.cpp",
        (const char *)(unsigned int)v5);
      WindowsDeleteString(0LL);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC5,
                           (unsigned int)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktop.cpp",
                           v8);
  }
  return result;
}
