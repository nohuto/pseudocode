/*
 * XREFs of ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z @ 0x1801BD6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x180043A00 (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x1800479F8 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall CRecycleBinBase::RecycleItem(
        HKEY *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned __int64 a4,
        struct IShellItem **a5)
{
  int RecycleItem; // ebx
  bool v10; // al
  HANDLE FirstFileW; // r15
  signed int LastError; // eax
  BOOLEAN IsPartialPlaceholder; // bl
  HKEY v14; // rcx
  BYTE Data[16]; // [rsp+30h] [rbp-2A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-298h] BYREF

  if ( a5 )
    *a5 = 0LL;
  RecycleItem = CRecycleBinBase::_WillRecycle((CRecycleBinBase *)this, a2);
  if ( RecycleItem >= 0 )
  {
    if ( a4 > (unsigned __int64)this[11] )
      return (unsigned int)-2147024673;
    v10 = 0;
    if ( a3 != -1 && (a3 & 0x400) == 0 )
      goto LABEL_13;
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    FirstFileW = FindFirstFileW(a2, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
      goto LABEL_12;
    LastError = GetLastError();
    RecycleItem = LastError;
    if ( LastError > 0 )
      RecycleItem = (unsigned __int16)LastError | 0x80070000;
    if ( RecycleItem >= 0 )
    {
LABEL_12:
      LOBYTE(a3) = FindFileData.dwFileAttributes;
      IsPartialPlaceholder = RtlIsPartialPlaceholder(FindFileData.dwFileAttributes, FindFileData.dwReserved0);
      FindClose(FirstFileW);
      v10 = IsPartialPlaceholder != 0;
LABEL_13:
      RecycleItem = CRecycleBinBase::_MakeRecycleItem((CRecycleBinBase *)this, a2, a3, a4, v10, a5);
      if ( RecycleItem >= 0 )
      {
        v14 = this[9];
        *(_DWORD *)Data = 1;
        RegSetValueExW(v14, L"NeedToPurge", 0, 4u, Data, 4u);
      }
    }
  }
  return (unsigned int)RecycleItem;
}
