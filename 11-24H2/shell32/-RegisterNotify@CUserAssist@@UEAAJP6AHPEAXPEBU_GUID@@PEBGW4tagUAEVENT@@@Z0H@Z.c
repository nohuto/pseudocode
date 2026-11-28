/*
 * XREFs of ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x1801ADA60
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180047608 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CUserAssist::RegisterNotify(
        CUserAssist *this,
        int (__high *a2)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT),
        void *a3,
        int a4)
{
  DWORD v8; // eax
  unsigned int v9; // ebx
  struct _DSA *v10; // rax
  int i; // edi
  void **ItemPtr; // rax
  _QWORD pitem[2]; // [rsp+20h] [rbp-48h] BYREF

  v8 = WaitForSingleObject(*((HANDLE *)this + 3), 0xFFFFFFFF);
  if ( !v8 || v8 == 128 )
  {
    v10 = (struct _DSA *)*((_QWORD *)this + 4);
    if ( v10 || (v10 = DSA_Create(16, 4), (*((_QWORD *)this + 4) = v10) != 0LL) )
    {
      if ( a4 )
      {
        pitem[0] = a2;
        pitem[1] = a3;
        v9 = (DSA_InsertItem(v10, 0x7FFFFFFF, pitem) >> 31) & 0x8007000E;
      }
      else
      {
        v9 = -2147024894;
        for ( i = *(_DWORD *)v10 - 1; i >= 0; --i )
        {
          ItemPtr = (void **)DSA_GetItemPtr(*((HDSA *)this + 4), i);
          if ( ItemPtr && *ItemPtr == a2 && ItemPtr[1] == a3 )
          {
            *ItemPtr = 0LL;
            DSA_DeleteItem(*((HDSA *)this + 4), i);
            v9 = 0;
            break;
          }
        }
      }
    }
    else
    {
      v9 = -2147024882;
    }
    ReleaseMutex(*((HANDLE *)this + 3));
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v9;
}
