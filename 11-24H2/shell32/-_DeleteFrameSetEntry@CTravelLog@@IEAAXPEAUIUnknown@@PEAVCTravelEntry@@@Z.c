/*
 * XREFs of ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x180432FE8
 * Callers:
 *     ?DeleteEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z @ 0x180431DB0 (-DeleteEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z.c)
 *     ?DeleteIndexEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180431E80 (-DeleteIndexEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x180431F40 (-DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 * Callees:
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x1800279F0 (-CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z.c)
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x180028218 (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ @ 0x180432910 (-RemoveSelf@CTravelEntry@@QEAAXXZ.c)
 */

void __fastcall CTravelLog::_DeleteFrameSetEntry(CTravelLog *this, struct IUnknown *a2, struct CTravelEntry *a3)
{
  struct CTravelEntry *v3; // rbx
  struct CTravelEntry *v6; // rax
  BOOL v7; // edi
  CTravelEntry *v8; // rbp
  CTravelEntry *v9; // rbp

  if ( a3 )
  {
    v3 = a3;
    v6 = a3;
    v7 = 1;
    while ( v6 != *((struct CTravelEntry **)this + 5) )
    {
      v6 = (struct CTravelEntry *)*((_QWORD *)v6 + 16);
      if ( !v6 )
      {
        do
        {
          v8 = v3;
          v3 = (struct CTravelEntry *)*((_QWORD *)v3 + 16);
          v7 = v7 && *((_DWORD *)v8 + 9) == 2;
          *((_DWORD *)this + 8) -= CTravelEntry::Size(v8);
          CTravelEntry::RemoveSelf(v8);
        }
        while ( v3 && !CTravelEntry::CanInvoke(v3, a2, v7) );
        return;
      }
    }
    do
    {
      if ( v3 == *((struct CTravelEntry **)this + 7) )
        *((_QWORD *)this + 7) = *((_QWORD *)v3 + 16);
      v9 = v3;
      v3 = (struct CTravelEntry *)*((_QWORD *)v3 + 15);
      v7 = v7 && *((_DWORD *)v9 + 9) == 2;
      *((_DWORD *)this + 8) -= CTravelEntry::Size(v9);
      CTravelEntry::RemoveSelf(v9);
    }
    while ( v3 && !CTravelEntry::CanInvoke(v3, a2, v7) );
  }
}
