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

__int64 __fastcall XEPALOBJ::bDeletePalette(XEPALOBJ *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebp
  __int64 SessionState; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rsi
  __int64 v13; // rax
  __int64 v14; // rdx
  char *v15; // rcx
  __int64 *v16; // rcx
  __int64 *v17; // rcx
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  v9 = *(_QWORD *)a1;
  v10 = 0;
  v11 = *(_QWORD *)(SessionState + 88);
  if ( (*(_QWORD *)a1 == *(_QWORD *)(v11 + 3768) || v9 == *(_QWORD *)(v11 + 3800)) && !*(_DWORD *)(v11 + 3032) )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)(v9 + 24) & 0x100) != 0 )
  {
    if ( *(_DWORD *)(v9 + 56) )
    {
      return 0LL;
    }
    XEPALOBJ::vMakeNoXlate(a1);
  }
  if ( v4 )
  {
    if ( v4 != 1 )
    {
LABEL_27:
      if ( !v4 && (unsigned int)GreGetObjectOwner(**(_QWORD **)a1, 8LL, v7, v8) )
      {
        *(_WORD *)(*(_QWORD *)a1 + 14LL) |= 0x40u;
      }
      return v10;
    }
    v13 = HmgRemoveObjectImpl(**(struct HOBJ__ ***)a1, 0LL, 1LL, 2LL, 8, 0LL);
  }
  else
  {
    v13 = HmgRemoveObject(**(_QWORD **)a1, 0LL, 1LL, 0LL, 8, 0LL);
  }
  if ( !v13 )
  {
    goto LABEL_27;
  }
  v15 = *(char **)(*(_QWORD *)a1 + 104LL);
  if ( v15 )
  {
    if ( v15 != *(char **)(v11 + 3760) )
    {
      GreDeleteFastMutex(v15);
    }
    *(_QWORD *)(*(_QWORD *)a1 + 104LL) = 0LL;
  }
  if ( !*(_DWORD *)(v11 + 3032) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 24LL) & 0x800) != 0 )
    {
      v16 = *(__int64 **)(*(_QWORD *)a1 + 48LL);
      if ( v16 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
        if ( (unsigned int)GreGetObjectOwner(*v16, 8LL, v7, v8) != -2147483646 )
        {
          XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v18, v14, v7, v8);
        }
      }
    }
    v17 = *(__int64 **)(*(_QWORD *)a1 + 120LL);
    if ( *(__int64 **)a1 != v17 )
    {
      v18 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
      if ( (unsigned int)GreGetObjectOwner(*v17, 8LL, v7, v8) != -2147483646 )
      {
        XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v18, v14, v7, v8);
      }
    }
  }
  XEPALOBJ_FreePaletteMemory((__int64)a1, v14, v7, v8);
  return 1;
}
