/*
 * XREFs of PciQueryInterface @ 0x14006C400
 * Callers:
 *     PciBus_QueryInterface @ 0x14006C300 (PciBus_QueryInterface.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciQueryInterface(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8)
{
  GUID ***v8; // rbx
  GUID **v13; // r9
  __int64 v14; // rcx
  __int16 v16; // ax
  int v17; // esi
  int v18; // [rsp+28h] [rbp-40h]

  v8 = &PciInterfacesLastResort;
  if ( !a7 )
    v8 = PciInterfaces;
  while ( 1 )
  {
    v13 = *v8;
    if ( !*v8 )
      return 3221225659LL;
    if ( a1 && *(_DWORD *)a1 == 1147757392 )
    {
      if ( (*((_BYTE *)v13 + 14) & 1) == 0 )
        goto LABEL_10;
    }
    else
    {
      v16 = *((_WORD *)v13 + 7);
      if ( (v16 & 2) == 0 || (v16 & 4) != 0 && *(_QWORD *)(a1 + 144) )
        goto LABEL_10;
    }
    v14 = *a2 - *(_QWORD *)&(*v13)->Data1;
    if ( *a2 == *(_QWORD *)&(*v13)->Data1 )
      v14 = a2[1] - *(_QWORD *)(*v13)->Data4;
    if ( !v14 && a4 >= *((_WORD *)v13 + 5) && a4 <= *((_WORD *)v13 + 6) && a3 >= *((_WORD *)v13 + 4) )
    {
      LOBYTE(v18) = a8 == 0;
      v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v13[3])(a1, a5, a4, a3, a6, v18);
      if ( v17 >= 0 )
        break;
    }
LABEL_10:
    ++v8;
  }
  (*(void (__fastcall **)(_QWORD))(a6 + 16))(*(_QWORD *)(a6 + 8));
  return (unsigned int)v17;
}
