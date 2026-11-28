/*
 * XREFs of ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1804405C0
 * Callers:
 *     ?Clone@CACLMulti@@UEAAJPEAPEAUIEnumString@@@Z @ 0x180440700 (-Clone@CACLMulti@@UEAAJPEAPEAUIEnumString@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     DSA_GetItem @ 0x18013A00C (DSA_GetItem.c)
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x1801701A0 (-Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Release@CACLMulti@@UEAAKXZ @ 0x1801E4DD0 (-Release@CACLMulti@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMulti_Create(HDSA **a1, struct CACLMulti *a2)
{
  int v4; // edi
  HDSA *v5; // rax
  HDSA *v6; // rbx
  int *v7; // rax
  int v8; // r15d
  int v9; // esi
  _OWORD pitem[2]; // [rsp+28h] [rbp-50h] BYREF

  *a1 = 0LL;
  v4 = -2147024882;
  v5 = (HDSA *)operator new(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[7] = 0LL;
    *v5 = (HDSA)&CACLMulti::`vftable'{for `IEnumACString'};
    v5[1] = (HDSA)&CACLMulti::`vftable'{for `IObjMgr'};
    v5[2] = (HDSA)&CACLMulti::`vftable'{for `IACList'};
    v5[3] = (HDSA)&CACLMulti::`vftable'{for `ISetCancelObject'};
    v5[4] = (HDSA)&CACLMulti::`vftable'{for `IPersistFolder'};
    *((_DWORD *)v5 + 10) = 1;
    v7 = (int *)*((_QWORD *)a2 + 6);
    if ( !v7 )
      goto LABEL_11;
    v8 = *v7;
    v4 = 0;
    memset(pitem, 0, sizeof(pitem));
    v9 = 0;
    for ( v6[6] = DSA_Create(32, 8);
          v9 < v8;
          v4 = DSA_GetItem(*((HDSA *)a2 + 6), v9++, pitem)
             ? CACLMulti::Append(v6 + 1, *(struct IUnknown **)&pitem[0])
             : -2147467259 )
    {
      if ( v4 )
        break;
    }
    *((_DWORD *)v6 + 11) = *((_DWORD *)a2 + 11);
    if ( v4 >= 0 )
      *a1 = v6;
    else
LABEL_11:
      CACLMulti::Release((CACLMulti *)v6);
  }
  return (unsigned int)v4;
}
