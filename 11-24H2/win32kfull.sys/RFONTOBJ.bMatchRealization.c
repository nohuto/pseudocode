/*
 * XREFs of ?bMatchRealization@RFONTOBJ@@AEAAHPEAU_FD_XFORM@@KKPEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 * Callers:
 *     ?bFindRFONT@RFONTOBJ@@QEAAHPEAU_FD_XFORM@@KKPEAUHDEV__@@PEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RFONTOBJ::bMatchRealization(
        RFONTOBJ *this,
        struct _FD_XFORM *a2,
        int a3,
        int a4,
        struct EXFORMOBJ *a5,
        struct PFE *a6,
        int a7,
        int a8,
        int a9,
        unsigned int a10)
{
  __int64 v11; // rdx
  int v14; // edi
  int v15; // r8d
  int v16; // r8d
  __int64 v17; // rcx
  int v19; // eax

  v11 = *(_QWORD *)this;
  if ( *(struct PFE **)(*(_QWORD *)this + 120LL) != a6 )
  {
    return 0LL;
  }
  if ( a10 != (*(_DWORD *)(v11 + 84) & 6) )
  {
    return 0LL;
  }
  v14 = *(_DWORD *)(v11 + 12);
  v15 = a3 ^ v14;
  if ( (v15 & 0xE000) != 0 )
  {
    return 0LL;
  }
  v16 = v15 & 0x50010000;
  if ( v16 )
  {
    v19 = v16 & 0x50000000;
    if ( (a3 & 0x10000) == 0 || (v14 & 0x20000) == 0 )
    {
      v19 = v16;
    }
    if ( ((a3 & 0x10000000) == 0 || (v14 & 0x12000000) != 0x2000000) && v19 )
    {
      return 0LL;
    }
  }
  if ( *(_DWORD *)(v11 + 40) != a4 )
  {
    return 0LL;
  }
  v17 = *(_QWORD *)&a2->eXX - *(_QWORD *)(v11 + 136);
  if ( *(_QWORD *)&a2->eXX == *(_QWORD *)(v11 + 136) )
  {
    v17 = *(_QWORD *)&a2->eYX - *(_QWORD *)(v11 + 144);
  }
  if ( v17
    || a7 != *(_DWORD *)(v11 + 664)
    || a5 && !(unsigned __int8)EXFORMOBJ::bEqualExceptTranslations((__int64)a5, v11 + 172)
    || *(_DWORD *)(*(_QWORD *)this + 208LL) != a8 )
  {
    return 0LL;
  }
  if ( a9 )
  {
    return 1LL;
  }
  return *(_DWORD *)(*(_QWORD *)this + 648LL) == 0;
}
