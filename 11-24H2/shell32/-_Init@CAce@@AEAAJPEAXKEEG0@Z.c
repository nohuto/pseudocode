/*
 * XREFs of ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x180139B90
 * Callers:
 *     ?InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z @ 0x180124EE0 (-InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z.c)
 *     ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z @ 0x180293B78 (-CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

__int64 __fastcall CAce::_Init(
        CAce *this,
        void *a2,
        int a3,
        char a4,
        unsigned __int8 a5,
        unsigned __int16 a6,
        void *Src)
{
  unsigned int v10; // esi
  DWORD LengthSid; // ebp
  HLOCAL v12; // rax
  void *v13; // rdi
  signed int Error; // ebp
  unsigned int v15; // edi
  bool v16; // zf
  unsigned int v17; // eax
  DWORD v19; // eax
  HLOCAL v20; // rax

  if ( a2 )
  {
    *((_QWORD *)this + 1) = 0LL;
    v10 = -2147024809;
    if ( IsValidSid(a2) )
    {
      LengthSid = GetLengthSid(a2);
      v10 = -2147024882;
      v12 = LocalAlloc(0x40u, LengthSid);
      v13 = v12;
      if ( v12 )
      {
        if ( CopySid(LengthSid, v12, a2) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
          {
            LocalFree(v13);
            return (unsigned int)Error;
          }
        }
        *((_QWORD *)this + 1) = v13;
        v15 = Error;
        if ( !Src )
          goto LABEL_7;
        v19 = GetLengthSid(a2) + 8;
        if ( a6 <= v19 )
          goto LABEL_7;
        *((_DWORD *)this + 6) = a6 - v19;
        v20 = LocalAlloc(0x40u, a6 - v19);
        *((_QWORD *)this + 2) = v20;
        if ( v20 )
        {
          memcpy_0(v20, Src, *((unsigned int *)this + 6));
LABEL_7:
          *(_BYTE *)this = a5;
          *((_DWORD *)this + 1) = a3;
          *((_BYTE *)this + 1) = a4;
          *((_WORD *)this + 1) = a6;
          RtlMapGenericMask((PACCESS_MASK)this + 1, (PGENERIC_MAPPING)&stru_1806656F8);
          v16 = *(_BYTE *)this == 0;
          v17 = 0x80000000;
          *((_DWORD *)this + 7) = 0x80000000;
          if ( v16 || *(_BYTE *)this == 9 )
          {
            v17 = -2147483647;
            *((_DWORD *)this + 7) = -2147483647;
          }
          if ( (*((_BYTE *)this + 1) & 0x10) != 0 )
            *((_DWORD *)this + 7) = v17 | 0x20;
          return v15;
        }
      }
    }
    return v10;
  }
  return 2147942487LL;
}
