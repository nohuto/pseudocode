/*
 * XREFs of ?_PopulateDrivesCombo@@YAJP6AJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@ZPEAUHWND__@@P6AJKPEAUCBXITEM@@_J@Z5@Z
 * Callers:
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 *     EnumSpecialItemIDs
 */

__int64 __fastcall _PopulateDrivesCombo(
        __int64 (__fastcall *a1)(LPITEMIDLIST, __int64),
        HWND a2,
        int (*a3)(unsigned int, struct CBXITEM *, __int64),
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD v8[3]; // [rsp+20h] [rbp-28h] BYREF

  v8[1] = 0LL;
  v8[0] = a2;
  v8[2] = a4;
  SendMessageW(a2, 0x14Bu, 0LL, 0LL);
  return EnumSpecialItemIDs(v6, v5, a1, (__int64)v8);
}
