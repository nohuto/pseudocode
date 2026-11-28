/*
 * XREFs of ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z @ 0x180119FC0
 * Callers:
 *     ?Next@CEnumEntry@@UEAAJKPEAPEAUITravelLogEntry@@PEAK@Z @ 0x1804326D0 (-Next@CEnumEntry@@UEAAJKPEAPEAUITravelLogEntry@@PEAK@Z.c)
 *     ?SetBase@CEnumEntry@@QEAAXXZ @ 0x1804329B8 (-SetBase@CEnumEntry@@QEAAXXZ.c)
 *     ?Skip@CEnumEntry@@UEAAJK@Z @ 0x180432A80 (-Skip@CEnumEntry@@UEAAJK@Z.c)
 * Callees:
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x18011A07C (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 */

__int64 __fastcall CTravelLog::GetTravelEntry(CTravelLog *this, struct IUnknown *a2, int a3, struct ITravelEntry **a4)
{
  int v6; // r8d
  int EntryByOffset; // eax
  int v8; // ecx
  __int64 v10; // rax
  void *that; // [rsp+48h] [rbp+20h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v6 = -1;
  if ( a3 != -2147483647 )
    v6 = a3;
  if ( !v6 && (v10 = *((_QWORD *)this + 5)) != 0 && *(_DWORD *)(v10 + 36) == 3 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    that = 0LL;
    EntryByOffset = CTravelLog::_FindEntryByOffset(this, a2, v6, (struct CTravelEntry **)&that);
    v8 = EntryByOffset;
    if ( a3 == -2147483647 && EntryByOffset >= 0 )
    {
      if ( *((_DWORD *)that + 9) != 3 )
        EntryByOffset = -2147467259;
      v8 = EntryByOffset;
    }
    if ( a4 && v8 >= 0 )
      return (unsigned int)QISearch(that, &stru_180614240, &GUID_f46edb3b_bc2f_11d0_9412_00aa00a3ebd3, (void **)a4);
  }
  return (unsigned int)v8;
}
