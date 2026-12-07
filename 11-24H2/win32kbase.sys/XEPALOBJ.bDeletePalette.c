/*
 * XREFs of ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 * Callers:
 *     ?bGarbageCollect@XEPALOBJ2@@QEAA_NXZ
 *     bDeletePalette
 *     GreDeleteObject
 *     NtGdiDeleteObjectApp
 *     vUnreferencePdevWorker
 * Callees:
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?vMakeNoXlate@XEPALOBJ@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     GreDeleteFastMutex
 *     GreGetObjectOwner
 *     HmgRemoveObject
 *     XEPALOBJ_FreePaletteMemory
 */

__int64 __fastcall XEPALOBJ::bDeletePalette(XEPALOBJ *a1, int a2)
{
  __int64 SessionState; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rsi
  __int64 v9; // rax
  char *v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  SessionState = W32GetSessionState(a1);
  v5 = *(_QWORD *)a1;
  v6 = 0;
  v7 = *(_QWORD *)(SessionState + 88);
  if ( (*(_QWORD *)a1 == *(_QWORD *)(v7 + 3768) || v5 == *(_QWORD *)(v7 + 3800)) && !*(_DWORD *)(v7 + 3032) )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)(v5 + 24) & 0x100) != 0 )
  {
    if ( *(_DWORD *)(v5 + 56) )
    {
      return 0LL;
    }
    XEPALOBJ::vMakeNoXlate(a1);
  }
  if ( a2 )
  {
    if ( a2 != 1 )
    {
LABEL_27:
      if ( !a2 && (unsigned int)GreGetObjectOwner(**(_QWORD **)a1, 8) )
      {
        *(_WORD *)(*(_QWORD *)a1 + 14LL) |= 0x40u;
      }
      return v6;
    }
    v9 = HmgRemoveObjectImpl(**(struct HOBJ__ ***)a1, 0, 1, 2, 8, 0LL);
  }
  else
  {
    v9 = HmgRemoveObject(**(_QWORD **)a1, 0, 1, 0, 8, 0LL);
  }
  if ( !v9 )
  {
    goto LABEL_27;
  }
  v10 = *(char **)(*(_QWORD *)a1 + 104LL);
  if ( v10 )
  {
    if ( v10 != *(char **)(v7 + 3760) )
    {
      GreDeleteFastMutex(v10);
    }
    *(_QWORD *)(*(_QWORD *)a1 + 104LL) = 0LL;
  }
  if ( !*(_DWORD *)(v7 + 3032) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 24LL) & 0x800) != 0 )
    {
      v11 = *(_QWORD **)(*(_QWORD *)a1 + 48LL);
      if ( v11 )
      {
        v13 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
        if ( (unsigned int)GreGetObjectOwner(*v11, 8) != -2147483646 )
        {
          XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v13);
        }
      }
    }
    v12 = *(_QWORD **)(*(_QWORD *)a1 + 120LL);
    if ( *(_QWORD **)a1 != v12 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
      if ( (unsigned int)GreGetObjectOwner(*v12, 8) != -2147483646 )
      {
        XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v13);
      }
    }
  }
  XEPALOBJ_FreePaletteMemory((__int64)a1);
  return 1;
}
