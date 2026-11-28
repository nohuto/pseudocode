/*
 * XREFs of ?AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1800287A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x180028218 (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ??0CTravelEntry@@QEAA@H@Z @ 0x1800288B4 (--0CTravelEntry@@QEAA@H@Z.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x180028FB0 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CTravelLog::AddEntry(CTravelLog *this, struct IUnknown *a2, int a3)
{
  CTravelEntry *v5; // rax
  CTravelEntry *v6; // rsi
  CTravelEntry *v7; // rbx
  CTravelEntry **v8; // r14
  __int64 v9; // rax
  CTravelEntry *v10; // rcx
  CTravelEntry **v11; // r15
  CTravelEntry *v13; // rbp
  int v14; // r15d
  int v15; // eax

  v5 = (CTravelEntry *)operator new(0x90uLL);
  if ( v5 )
  {
    v6 = CTravelEntry::CTravelEntry(v5, a3);
    v7 = v6;
    if ( v6 )
    {
      v8 = (CTravelEntry **)((char *)this + 40);
      v9 = *((_QWORD *)this + 5);
      if ( v9 )
      {
        v10 = *(CTravelEntry **)(v9 + 128);
        if ( v10 )
        {
          v13 = (CTravelEntry *)*((_QWORD *)v10 + 16);
          v14 = CTravelEntry::Size(v10);
          while ( v13 )
          {
            v15 = CTravelEntry::Size(v13);
            v13 = (CTravelEntry *)*((_QWORD *)v13 + 16);
            v14 += v15;
          }
          *((_DWORD *)this + 8) -= v14;
          v11 = (CTravelEntry **)((char *)this + 40);
          *((_DWORD *)*v8 + 34) |= 2u;
        }
        else
        {
          v11 = (CTravelEntry **)((char *)this + 40);
        }
        CTravelEntry::SetNext(*v8, v6);
        if ( *((_DWORD *)this + 17) )
        {
          *((_DWORD *)this + 17) = 0;
          *((_DWORD *)v6 + 34) |= 1u;
        }
      }
      else
      {
        *((_QWORD *)this + 7) = v6;
        v11 = (CTravelEntry **)((char *)this + 40);
      }
      *((_DWORD *)this + 8) += CTravelEntry::Size(v6);
      *((_DWORD *)this + 16) = 0;
      *v11 = v6;
    }
  }
  else
  {
    v7 = 0LL;
  }
  return v7 == 0LL ? 0x8007000E : 0;
}
