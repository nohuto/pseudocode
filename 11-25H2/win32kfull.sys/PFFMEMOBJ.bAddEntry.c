/*
 * XREFs of ?bAddEntry@PFFMEMOBJ@@QEAAHKPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@1PEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 * Callers:
 *     ?bLoadDeviceFontTable@PFFMEMOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?bLoadFontFileTable@PFFMEMOBJ@@QEAAHPEBGKPEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 * Callees:
 *     ??$GrepAcquirePushLockCommon@$0BA@$0A@P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GrepReleasePushLockCommon@$0BA@$0A@P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ?bCheckFamilyName@PFEOBJ@@QEAAHPEBGHPEAH@Z
 *     ?bInit@PFEMEMOBJ@@QEAAHPEAVPFF@@KPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@2HPEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ?FindBaseFontEntry@@YAPEAU_FLENTRY@@PEBG@Z
 *     ?IsCHSBaseFont@@YAHPEBGI@Z
 *     ?pwszFamilyNameAlias@PFEOBJ@@QEAAPEAGPEAH@Z
 */

__int64 __fastcall PFFMEMOBJ::bAddEntry(
        PFFMEMOBJ *this,
        int a2,
        struct _FD_GLYPHSET *a3,
        unsigned __int64 a4,
        struct _IFIMETRICS *a5,
        unsigned __int64 a6,
        struct _UNIVERSAL_FONT_ID *a7,
        struct _EUDCLOAD *a8)
{
  __int64 v9; // rdx
  struct _EUDCLOAD *v11; // rbx
  _QWORD *v12; // rdi
  unsigned __int8 v13; // bp
  const unsigned __int16 *v14; // rdx
  __int64 v15; // rbx
  int v16; // esi
  __int16 v17; // si
  __int64 v18; // rax
  wchar_t *v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  struct _FLENTRY *BaseFontEntry; // rdi
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v31; // [rsp+80h] [rbp+8h] BYREF
  int v32; // [rsp+88h] [rbp+10h] BYREF

  v9 = *(_QWORD *)this;
  v31 = *(_QWORD *)(*(_QWORD *)this + 224LL) + (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 220LL) * (a2 - 1));
  if ( v31 )
  {
    v11 = a8;
    if ( a8 )
    {
      v12 = *(_QWORD **)a8;
      v13 = 1;
    }
    else
    {
      v13 = 0;
      v12 = 0LL;
    }
    if ( (unsigned int)PFEMEMOBJ::bInit(
                         (PFEMEMOBJ *)&v31,
                         (struct PFF *)v9,
                         a2,
                         a3,
                         a4,
                         a5,
                         a6,
                         *(_QWORD *)(v9 + 88) == 0LL,
                         a7,
                         v13) )
    {
      if ( !v13 )
      {
        v32 = 0;
        v19 = PFEOBJ::pwszFamilyNameAlias((PFEOBJ *)&v31, &v32);
        v22 = *(_QWORD *)(W32GetSessionState(v21, v20) + 96);
        GrepAcquirePushLockCommon<16,0,void (*)(W32_PUSH_LOCK *,unsigned long)>(v23, (unsigned __int64 *)(v22 + 13480));
        BaseFontEntry = FindBaseFontEntry(v19, v24);
        if ( BaseFontEntry )
        {
          goto LABEL_34;
        }
        if ( !v32 )
        {
          goto LABEL_25;
        }
        v27 = -1LL;
        do
        {
          ++v27;
        }
        while ( v19[v27] );
        BaseFontEntry = FindBaseFontEntry(&v19[v27 + 1], v25);
        if ( BaseFontEntry )
        {
LABEL_34:
          if ( (unsigned int)IsCHSBaseFont(
                               *(const unsigned __int16 **)(*(_QWORD *)this + 24LL),
                               *(unsigned int *)(*(_QWORD *)this + 32LL)) )
          {
            *(_DWORD *)(*(_QWORD *)this + 52LL) |= 0x8000u;
          }
          v28 = v31;
          *(_QWORD *)(v31 + 120) = BaseFontEntry;
        }
        else
        {
LABEL_25:
          v28 = v31;
          *(_QWORD *)(v31 + 120) = 0LL;
        }
        *(_QWORD *)(*(_QWORD *)this + 8LL * *(unsigned int *)(*(_QWORD *)this + 216LL) + 224) = v28;
        v29 = *(_QWORD *)this;
        ++*(_DWORD *)(v29 + 216);
        GrepReleasePushLockCommon<16,0,void (*)(W32_PUSH_LOCK *,unsigned long)>(
          v29,
          (struct W32_PUSH_LOCK *)(v22 + 13480));
        return 1LL;
      }
      v14 = (const unsigned __int16 *)*((_QWORD *)v11 + 1);
      v15 = v31;
      if ( v14 )
      {
        if ( a2 != 1 )
        {
          v17 = *(_WORD *)(*(int *)(*(_QWORD *)(v31 + 32) + 16LL) + *(_QWORD *)(v31 + 32));
          if ( !PFEOBJ::bCheckFamilyName((PFEOBJ *)&v31, v14, 1, 0LL) )
          {
            goto LABEL_19;
          }
          v18 = 0LL;
          if ( v17 == 64 )
          {
            v18 = 1LL;
          }
          v12[v18] = v15;
          if ( v17 == 64 )
          {
            goto LABEL_19;
          }
          goto LABEL_18;
        }
      }
      else
      {
        v16 = a2 - 1;
        if ( v16 )
        {
          if ( v16 != 1 || *(_WORD *)(*(int *)(*(_QWORD *)(v31 + 32) + 16LL) + *(_QWORD *)(v31 + 32)) != 64 )
          {
            goto LABEL_19;
          }
          goto LABEL_18;
        }
      }
      *v12 = v31;
LABEL_18:
      v12[1] = v15;
LABEL_19:
      *(_QWORD *)(v15 + 120) = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 8LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 216LL))++ + 224) = v15;
      return 1LL;
    }
  }
  return 0LL;
}
