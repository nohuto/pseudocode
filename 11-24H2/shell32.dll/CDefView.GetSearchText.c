/*
 * XREFs of ?GetSearchText@CDefView@@UEAAJPEAGI@Z
 * Callers:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FindIDListbyFilterFlags
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::GetSearchText(CDefView *this, char *a2, unsigned int a3)
{
  __int64 v3; // rbp
  char *v4; // rsi
  char *v6; // r8
  signed int v7; // ebx
  IUnknown *v9; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  __int64 v11; // rcx
  signed __int64 v12; // r8
  __int16 v13; // ax
  char *v14; // rax
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  IUnknown *v16; // [rsp+28h] [rbp-40h] BYREF

  v3 = a3;
  v4 = a2;
  v16 = 0LL;
  if ( (int)FindIDListbyFilterFlags(*((IUnknown **)this + 78), (__int64)a2, 0LL, &v16) >= 0 )
  {
    pv = 0LL;
    v9 = v16;
    Release = v16->lpVtbl[2].Release;
    CoTaskMemFree(0LL);
    v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))Release)(v9, 0LL, &pv);
    if ( v7 >= 0 )
    {
      v7 = StringCchCopyW(v4, v3, (char *)pv);
    }
    CoTaskMemFree(pv);
  }
  else if ( *((_QWORD *)this + 55) || (v6 = (char *)*((_QWORD *)this + 125)) == 0LL )
  {
    v11 = v3;
    if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFE )
    {
      v7 = -2147024809;
      if ( (_DWORD)v3 )
      {
        *(_WORD *)v4 = 0;
      }
    }
    else
    {
      v12 = (char *)&pszStart - v4;
      do
      {
        if ( !(2147483646 - v3 + v11) )
        {
          break;
        }
        v13 = *(_WORD *)&v4[v12];
        if ( !v13 )
        {
          break;
        }
        *(_WORD *)v4 = v13;
        v4 += 2;
        --v11;
      }
      while ( v11 );
      v14 = v4 - 2;
      if ( v11 )
      {
        v14 = v4;
      }
      *(_WORD *)v14 = 0;
      v7 = v11 == 0 ? 0x8007007A : 0;
    }
  }
  else
  {
    v7 = StringCchCopyW(v4, (unsigned int)v3, v6);
  }
  if ( v16 )
  {
    ((void (__fastcall *)(IUnknown *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)v7;
}
