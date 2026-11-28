/*
 * XREFs of ?ParseItemString@@YAPEAV?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@PEBG@Z @ 0x1802BA570
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802B5C90 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ?Append@CVoidStructArray@@QEAAPEAXH@Z @ 0x1802BA004 (-Append@CVoidStructArray@@QEAAPEAXH@Z.c)
 *     ?IsHexNum@@YAKG@Z @ 0x1802BA540 (-IsHexNum@@YAKG@Z.c)
 *     ?StringToCLSIDNonNullTerminate@@YAPEBGPEBGPEAU_GUID@@@Z @ 0x1802BA714 (-StringToCLSIDNonNullTerminate@@YAPEBGPEBGPEAU_GUID@@@Z.c)
 *     ?TransNum@@YAKPEBGPEAPEBG@Z @ 0x1802BA884 (-TransNum@@YAKPEBGPEAPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall ParseItemString(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rbx
  _QWORD *v2; // rdi
  int v3; // esi
  __int64 v4; // rdx
  int v5; // r8d
  unsigned int v6; // eax
  const unsigned __int16 *v7; // rax
  __int64 v8; // rax
  __int64 v9; // xmm0_8
  struct _GUID v11; // [rsp+20h] [rbp-40h]
  struct _GUID v12; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]
  int v15; // [rsp+58h] [rbp-8h]
  unsigned __int16 *v16; // [rsp+80h] [rbp+20h] BYREF

  v16 = a1;
  v1 = a1;
  v2 = operator new(0x20uLL);
  v2[1] = 0LL;
  *((_DWORD *)v2 + 5) = 44;
  *((_DWORD *)v2 + 4) = 0;
  *((_DWORD *)v2 + 6) = 0;
  *v2 = &CStructArray<tag_SKEYBOARDTOINSTALLITEM>::`vftable';
  while ( *v1 )
  {
    if ( *v1 == 59 )
      v16 = ++v1;
    if ( !*v1 )
      break;
    if ( !IsHexNum(*v1)
      || (v3 = 0,
          v11 = 0LL,
          v14 = 0LL,
          v12 = 0LL,
          v15 = 0,
          v13 = 0LL,
          v12.Data2 = TransNum(v1, (const unsigned __int16 **)&v16),
          *v16 != 58) )
    {
LABEL_18:
      (*(void (__fastcall **)(_QWORD *, __int64))*v2)(v2, 1LL);
      return 0LL;
    }
    v1 = v16 + 1;
    v16 = v1;
    if ( !*v1 )
      return v2;
    if ( IsHexNum(*v1) )
    {
      v12.Data1 = 1;
      v6 = TransNum(v1, (const unsigned __int16 **)&v16);
      v1 = v16;
      *(_DWORD *)v12.Data4 = v6;
    }
    else
    {
      if ( *v1 == 123 )
      {
        v12.Data1 = 2;
        v7 = StringToCLSIDNonNullTerminate(v1, (struct _GUID *)&v12.Data4[4]);
        if ( !v7 )
          goto LABEL_18;
        v16 = (unsigned __int16 *)StringToCLSIDNonNullTerminate(v7, (struct _GUID *)&v13.Data4[4]);
        v1 = v16;
        if ( !v16 )
          goto LABEL_18;
        v3 = v15;
        v11 = v13;
      }
      if ( !v12.Data1 )
        goto LABEL_18;
    }
    v8 = CVoidStructArray::Append((CVoidStructArray *)v2, v4, v5);
    if ( v8 )
    {
      *(struct _GUID *)v8 = v12;
      v9 = v14;
      *(struct _GUID *)(v8 + 16) = v11;
      *(_QWORD *)(v8 + 32) = v9;
      *(_DWORD *)(v8 + 40) = v3;
    }
  }
  return v2;
}
