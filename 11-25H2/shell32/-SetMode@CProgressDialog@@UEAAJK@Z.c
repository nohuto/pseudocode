/*
 * XREFs of ?SetMode@CProgressDialog@@UEAAJK@Z @ 0x180385C40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialog::SetMode(CProgressDialog *this, unsigned int a2)
{
  unsigned int v4; // ebp
  int v5; // eax
  int v6; // r14d
  LPARAM v7; // rsi
  __int64 v8; // rax
  void (*v9)(void); // rax
  __int64 v10; // rcx
  __int64 *v11; // r9
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h] BYREF

  v4 = -2147418113;
  if ( !*((_DWORD *)this + 44) )
    return v4;
  v5 = *((_DWORD *)this + 42);
  v6 = 0;
  v4 = 0;
  v7 = 0LL;
  if ( a2 == v5 )
    goto LABEL_18;
  if ( (((unsigned __int8)a2 ^ (unsigned __int8)v5) & 8) != 0 )
  {
    PostMessageW(*((HWND *)this + 13), 0x8006u, a2, 0LL);
    v8 = **((_QWORD **)this + 10);
    if ( (a2 & 8) != 0 )
      v9 = *(void (**)(void))(v8 + 88);
    else
      v9 = *(void (**)(void))(v8 + 96);
    v9();
  }
  if ( ((*((_BYTE *)this + 168) ^ (unsigned __int8)a2) & 2) != 0 )
  {
    v6 = 1;
    if ( (a2 & 2) == 0 )
      v7 = 1LL;
  }
  if ( ((*((_BYTE *)this + 168) ^ (unsigned __int8)a2) & 4) == 0 )
  {
    *((_DWORD *)this + 42) = a2;
LABEL_18:
    PostMessageW(*((HWND *)this + 13), 0x8003u, 0LL, v7);
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 80LL))(*((_QWORD *)this + 10));
      SendMessageW(*((HWND *)this + 13), 0x800Bu, 0LL, 0LL);
    }
    return v4;
  }
  if ( (a2 & 4) != 0 )
  {
    v10 = *((_QWORD *)this + 10);
    v14 = 0LL;
    v13 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v14, &v13);
    v11 = &v13;
  }
  else
  {
    v11 = 0LL;
  }
  SendMessageW(*((HWND *)this + 13), 0x800Cu, 0LL, (LPARAM)v11);
  SendMessageW(*((HWND *)this + 13), 0x800Du, 0LL, 0LL);
  *((_DWORD *)this + 42) = a2;
  v6 = 1;
  if ( (v4 & 0x80000000) == 0 )
    goto LABEL_18;
  return v4;
}
