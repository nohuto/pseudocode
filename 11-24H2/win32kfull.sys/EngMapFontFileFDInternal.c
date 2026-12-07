/*
 * XREFs of EngMapFontFileFDInternal
 * Callers:
 *     ??0ATTACHOBJ@@QEAA@PEAVPFFOBJ@@@Z
 *     ?GreMakeFontDir@@YAKKPEAEPEAG@Z
 *     ?GrepGetFontData@@YAKAEAVUDCOBJ@@KKPEAXKW4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetGlyphOutline@@YAKAEAVUDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 *     ?MapFontFiles@@YA_NKPEAPEAUFONTFILEVIEW@@PEAPEAXPEAK@Z
 *     ?QueryTrueTypeTable@PFFOBJ@@QEAAJ_KKKJKPEAEPEAPEAEPEAK@Z
 *     ?TryMapAllFileViews@UmfdClientSideFileViewMapper@@AEAAIXZ
 *     ?TryResurrectHff@UmfdHostLifeTimeManager@@CA_N_KPEAVPFF@@@Z
 *     ?UmfdEscEngMapFontFileFD@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     EngMapFontFileFD
 *     NtGdiGetFontFileData
 * Callees:
 *     ?Attach@AttachProcessObj@Gre@@QEAAXW4Mode@12@@Z
 *     ?bCreateSection@@YAHPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 *     ?bMapRoutine@@YAHPEAUFONTFILEVIEW@@PEAUFILEVIEW@@W4_MAP_MODE@@@Z
 *     ?MapViewOfSectionToFontDriverProcess@@YA_NPEAUFILEVIEW@@@Z
 *     ?vUnmapFileFD@@YAXPEAUFILEVIEW@@_N@Z
 *     ?vUnreferenceFileviewSection@@YAXPEAUFILEVIEW@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall EngMapFontFileFDInternal(struct FILEVIEW *a1, _QWORD *a2, _DWORD *a3, int a4)
{
  unsigned int v7; // edi
  int v8; // r15d
  Gre::Base *v9; // rcx
  _FAST_MUTEX **v10; // r14
  const unsigned __int16 **v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int8 v15; // al
  int Section; // esi
  struct NETWORKED_FONT_FILE_NODE *v17; // rdx
  __int64 v18; // r9
  unsigned int v19; // esi
  _BYTE v21[80]; // [rsp+30h] [rbp-69h] BYREF
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-19h] BYREF
  char v23; // [rsp+B0h] [rbp+17h]

  memset_0(v21, 0, sizeof(v21));
  v7 = 1;
  v8 = 1;
  v10 = (_FAST_MUTEX **)Gre::Base::Globals(v9);
  KeAcquireGuardedMutex(*v10 + 26);
  v11 = (const unsigned __int16 **)((char *)a1 + 80);
  if ( *((_QWORD *)a1 + 2) )
  {
    ++*((_DWORD *)a1 + 25);
    v8 = 0;
  }
  else
  {
    if ( !*v11 )
    {
      KeReleaseGuardedMutex(*v10 + 26);
      return 0LL;
    }
    if ( *((_QWORD *)a1 + 4) )
    {
      v15 = MapViewOfSectionToFontDriverProcess(a1);
      v7 = v15;
      if ( v15 )
      {
        *((_DWORD *)a1 + 25) = 1;
      }
      v8 = 0;
    }
  }
  KeReleaseGuardedMutex(*v10 + 26);
  if ( !v8 )
  {
LABEL_4:
    if ( v7 )
    {
      if ( a2 )
      {
        *a2 = *((_QWORD *)a1 + 2);
      }
      if ( a3 )
      {
        *a3 = *((_DWORD *)a1 + 6);
      }
    }
    return v7;
  }
  memset(&ApcState, 0, sizeof(ApcState));
  v23 = 0;
  if ( a4 )
  {
    Gre::AttachProcessObj::Attach((__int64)&ApcState, 0, v12, v13);
  }
  Section = bCreateSection(*v11, (__int64)v21, 0, (unsigned int)(*((_BYTE *)a1 + 44) != 0) + 1);
  if ( v23 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( !Section )
  {
    return 0;
  }
  if ( MapViewOfSectionToFontDriverProcess((struct FILEVIEW *)v21) )
  {
    KeAcquireGuardedMutex(*v10 + 26);
    ++*((_DWORD *)a1 + 25);
    if ( *((_QWORD *)a1 + 2) )
    {
      v19 = 0;
    }
    else
    {
      v19 = bMapRoutine((__int64)a1, (__int64)v21, 1LL, v18);
      v7 = v19;
    }
    KeReleaseGuardedMutex(*v10 + 26);
    if ( !v19 )
    {
      vUnmapFileFD((struct FILEVIEW *)v21, 1);
    }
    goto LABEL_4;
  }
  vUnreferenceFileviewSection((struct FILEVIEW *)v21, v17);
  return 0LL;
}
