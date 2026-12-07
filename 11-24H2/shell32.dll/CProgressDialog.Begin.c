/*
 * XREFs of ?Begin@CProgressDialog@@UEAAJW4_SPACTION@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z
 *     ?SetTitle@CProgressDialog@@UEAAJPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CProgressDialog::Begin(CProgressDialog *this, enum _SPACTION a2, int a3)
{
  __int64 v4; // rdi
  __int64 result; // rax
  UINT v7; // edx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  v4 = a2;
  if ( *((_DWORD *)this + 36) || !*((_DWORD *)this + 35) || *((_DWORD *)this + 34) )
  {
    return 2147500037LL;
  }
  if ( !*((_QWORD *)this + 7) )
  {
    IUnknown_GetWindow(*((IUnknown **)this + 2), (HWND *)this + 7);
  }
  result = CProgressDialog::_BeginAction((CProgressDialog *)((char *)this - 40), a3);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 33) = v4;
    if ( !*((_QWORD *)this + 25) )
    {
      v7 = dword_18068AA58[3 * v4];
      if ( v7 != -1 )
      {
        LoadStringW(g_hinst, v7, Buffer, 64);
        return CProgressDialog::SetTitle((LPWSTR *)this - 4, Buffer);
      }
    }
  }
  return result;
}
