/*
 * XREFs of ?SizeRect@@YAHPEAUMOVESIZEDATA@@KPEAUtagMONITOR@@PEAK@Z
 * Callers:
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 * Callees:
 *     ?SnapSizeRect@@YAXPEAUMOVESIZEDATA@@PEAUCHECKPOINT@@PEAUtagMONITOR@@PEAK@Z
 *     _GetProp
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall SizeRect(struct MOVESIZEDATA *a1, __int64 a2, struct tagMONITOR *a3, unsigned int *a4)
{
  int v4; // esi
  unsigned int v6; // edi
  struct CHECKPOINT *Prop; // r11
  int v9; // eax
  __int64 v10; // rcx
  char v11; // di
  char v12; // bl
  __int64 UserSessionState; // rax
  __int64 v14; // rax
  __int64 v16; // rdx
  __int64 v17; // r9
  int v18; // ecx
  int v19; // edx
  __int64 v20; // rbp
  int v21; // r10d
  int v22; // r8d
  int v23; // edx
  int v24; // eax
  __int64 v25; // rax
  struct tagMONITOR *v26; // r8
  int v27; // ecx
  __int64 v28; // r10
  int v29; // eax
  int v30; // edx
  signed int v31; // r8d
  __int64 v32; // rsi
  int v33; // edi
  int v34; // eax
  int v35; // r9d
  int v36; // ecx
  unsigned __int64 v37; // [rsp+80h] [rbp+18h]

  v4 = (__int16)a2;
  v6 = WORD1(a2);
  Prop = 0LL;
  if ( (*((_DWORD *)a1 + 50) & 0x100) != 0 )
  {
    v9 = (__int16)a2 - *((_DWORD *)a1 + 42);
    v10 = (unsigned int)(SWORD1(a2) - *((_DWORD *)a1 + 43));
    v37 = __PAIR64__(v10, v9);
    if ( v9 == *((_DWORD *)a1 + 63) && (_DWORD)v10 == *((_DWORD *)a1 + 64) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v11 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v12 = 0;
      }
      if ( v11 || v12 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 56744),
          5u,
          1u,
          0x2Bu,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
      }
      return 0LL;
    }
    v14 = W32GetUserSessionState(v10, a2);
    Prop = (struct CHECKPOINT *)GetProp(*((_QWORD *)a1 + 2), *(unsigned __int16 *)(v14 + 42534), 1u);
    if ( !Prop )
    {
      return 0LL;
    }
    *(_QWORD *)((char *)a1 + 252) = v37;
  }
  v16 = dword_14037E5D8[*((int *)a1 + 44)];
  if ( (int)v16 >= 0 )
  {
    *((_DWORD *)a1 + v16 + 10) = v4;
    v17 = v16;
    v18 = *((_DWORD *)a1 + 26);
    v19 = v16 ^ 2;
    v20 = v19;
    v21 = *((_DWORD *)a1 + v19 + 10);
    v22 = v21 - v4;
    v23 = v19 & 2;
    if ( !v23 )
    {
      v22 = v4 - v21;
    }
    if ( v22 < v18 || (v18 = *((_DWORD *)a1 + 28), v22 > v18) )
    {
      *((_DWORD *)a1 + 74) |= 0x40u;
    }
    else
    {
      if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 31LL) & 0x40) == 0 )
      {
        goto LABEL_31;
      }
      v18 = v21 - *((_DWORD *)a1 + v17 + 22);
      if ( v18 < 0 )
      {
        v18 = *((_DWORD *)a1 + v17 + 22) - v21;
      }
      if ( v22 <= v18 )
      {
        goto LABEL_31;
      }
    }
    v24 = -v18;
    if ( !v23 )
    {
      v24 = v18;
    }
    *((_DWORD *)a1 + v17 + 10) = *((_DWORD *)a1 + v20 + 10) + v24;
  }
LABEL_31:
  v25 = *((int *)a1 + 44);
  v26 = (struct tagMONITOR *)dword_14037E678[v25];
  if ( (int)v26 >= 0 )
  {
    v27 = (__int16)v6;
    v28 = dword_14037E678[v25];
    *((_DWORD *)a1 + (_QWORD)v26 + 10) = (__int16)v6;
    v29 = (__int16)v6;
    v30 = *((_DWORD *)a1 + 27);
    v31 = (unsigned int)v26 ^ 2;
    v32 = v31;
    v33 = *((_DWORD *)a1 + v31 + 10);
    v34 = v29 - v33;
    v35 = v33 - v27;
    v26 = (struct tagMONITOR *)(v31 & 2);
    if ( !(_DWORD)v26 )
    {
      v35 = v34;
    }
    if ( v35 < v30 || (v30 = *((_DWORD *)a1 + 29), v35 > v30) )
    {
      *((_DWORD *)a1 + 74) |= 0x80u;
    }
    else
    {
      if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 31LL) & 0x40) == 0 )
      {
        goto LABEL_45;
      }
      v30 = v33 - *((_DWORD *)a1 + v28 + 22);
      if ( v30 < 0 )
      {
        v30 = *((_DWORD *)a1 + v28 + 22) - v33;
      }
      if ( v35 <= v30 )
      {
        goto LABEL_45;
      }
    }
    v36 = -v30;
    if ( !(_DWORD)v26 )
    {
      v36 = v30;
    }
    *((_DWORD *)a1 + v28 + 10) = *((_DWORD *)a1 + v32 + 10) + v36;
  }
LABEL_45:
  if ( (*((_DWORD *)a1 + 50) & 0x100) != 0 )
  {
    SnapSizeRect(a1, Prop, v26, a4);
  }
  return 1LL;
}
