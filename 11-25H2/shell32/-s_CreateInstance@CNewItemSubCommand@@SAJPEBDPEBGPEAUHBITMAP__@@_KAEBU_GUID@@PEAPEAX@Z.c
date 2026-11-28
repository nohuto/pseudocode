/*
 * XREFs of ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z @ 0x180062BC4
 * Callers:
 *     ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x1800249A4 (-_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMe.c)
 * Callees:
 *     ??0CNewItemSubCommand@@AEAA@XZ @ 0x180062D54 (--0CNewItemSubCommand@@AEAA@XZ.c)
 *     ?Release@CNewItemSubCommand@@UEAAKXZ @ 0x180062DE0 (-Release@CNewItemSubCommand@@UEAAKXZ.c)
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x180063014 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CNewItemSubCommand::s_CreateInstance(
        const char *a1,
        char *a2,
        HBITMAP a3,
        __int64 a4,
        const struct _GUID *a5,
        void **ppv)
{
  CNewItemSubCommand *v10; // rax
  CNewItemSubCommand *v11; // rax
  _QWORD *v12; // rdi
  _BYTE *v13; // rcx
  const char *v14; // rbx
  __int64 v15; // rdx
  char v16; // al
  _BYTE *v17; // rax
  unsigned int v18; // ebx
  _WORD *v19; // rcx
  __int64 v20; // rdx
  char *v21; // rsi
  __int16 v22; // ax
  _WORD *v23; // rax
  HANDLE v24; // rsi

  v10 = (CNewItemSubCommand *)operator new(0x288uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 && (v11 = CNewItemSubCommand::CNewItemSubCommand(v10), (v12 = v11) != 0LL) )
  {
    v13 = (char *)v11 + 556;
    v14 = (const char *)(a1 - ((const char *)v11 + 556));
    v15 = 64LL;
    do
    {
      if ( v15 == -2147483582 )
        break;
      v16 = v13[(_QWORD)v14];
      if ( !v16 )
        break;
      *v13++ = v16;
      --v15;
    }
    while ( v15 );
    v17 = v13 - 1;
    if ( v15 )
      v17 = v13;
    *v17 = 0;
    v18 = v15 == 0 ? 0x8007007A : 0;
    if ( v15 )
    {
      v19 = (_WORD *)v12 + 18;
      v20 = 260LL;
      v21 = (char *)(a2 - ((char *)v12 + 36));
      do
      {
        if ( v20 == -2147483386 )
          break;
        v22 = *(_WORD *)((char *)v19 + (_QWORD)v21);
        if ( !v22 )
          break;
        *v19++ = v22;
        --v20;
      }
      while ( v20 );
      v23 = v19 - 1;
      if ( v20 )
        v23 = v19;
      *v23 = 0;
      v18 = v20 == 0 ? 0x8007007A : 0;
      if ( v20 )
      {
        v24 = CopyImage(a3, 0, 0, 0, 0x2000u);
        if ( v24 )
        {
          CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(v12 + 78);
          v12[78] = v24;
        }
        v12[79] = a4;
        v18 = QISearch(
                v12,
                &`CNewItemSubCommand::QueryInterface'::`2'::qit,
                &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                ppv);
      }
    }
    CNewItemSubCommand::Release((CNewItemSubCommand *)v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v18;
}
