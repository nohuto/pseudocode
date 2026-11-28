/*
 * XREFs of ?Show@CSimpleDialog@@QEAAJPEAI@Z @ 0x1805A5BD0
 * Callers:
 *     ?ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z @ 0x18024DD64 (-ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18012A44C (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 */

__int64 __fastcall CSimpleDialog::Show(CSimpleDialog *this, unsigned int *a2)
{
  unsigned int v3; // ecx
  HWND v4; // rcx
  CSimpleDialog *pData; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+38h] [rbp-10h]
  unsigned int v8; // [rsp+3Ch] [rbp-Ch]
  HANDLE hObject; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0;
  if ( *((_DWORD *)this + 10) )
  {
    hObject = 0LL;
    pData = this;
    if ( SHCreateThreadWithHandle(_ExecSimpleDialogThreadProc, &pData, 8u, 0LL, &hObject) )
    {
      SHProcessMessagesUntilEventsEx(v4, &hObject, 1u, 0xFFFFFFFF, 0x1CFFu, 0);
      CloseHandle(hObject);
      v3 = v7;
      if ( v7 >= 0 )
        *a2 = v8;
    }
    else
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
