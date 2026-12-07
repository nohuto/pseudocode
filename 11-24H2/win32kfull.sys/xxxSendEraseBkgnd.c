/*
 * XREFs of xxxSendEraseBkgnd
 * Callers:
 *     xxxBeginPaint
 *     xxxInternalDoSyncPaint
 *     xxxSimpleDoSyncPaint
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSendEraseBkgnd(struct tagWND *a1, __int64 a2, HRGN a3)
{
  HDC DCEx; // rsi
  struct tagTHREADINFO *v6; // rbx
  unsigned int v7; // ebp
  __int64 v8; // rax
  int v9; // ebx
  int v10; // ecx
  _DWORD *v11; // rax
  int v12; // r12d
  int v13; // ecx
  __int64 v14; // rdx
  int v15; // r15d
  int v16; // eax
  int v17; // r13d
  int v19; // ebp
  __int64 v20; // rbx
  void *v21; // rax
  unsigned int v22; // [rsp+50h] [rbp-48h]
  int v23; // [rsp+B0h] [rbp+18h]
  int v24; // [rsp+B8h] [rbp+20h]

  if ( !a3 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    DCEx = (HDC)a2;
  }
  else
  {
    DCEx = _GetDCEx((HWND)a1, a3, 0x50080u);
  }
  v6 = PtiCurrent((__int64)a1, a2);
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != *((_QWORD *)v6 + 58) )
  {
    GreSetDCOwnerEx((__int64)DCEx, 0LL, 0LL, 1LL);
  }
  v7 = xxxSendTransformableMessageTimeout(a1, 0x14u, 0, 0, 0LL, 1, 1);
  v22 = v7;
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != *((_QWORD *)v6 + 58) )
  {
    GreSetDCOwnerEx((__int64)DCEx, 2147483650LL, 0LL, 1LL);
  }
  if ( !v7 )
  {
    v8 = *((_QWORD *)a1 + 5);
    v9 = *(_DWORD *)(v8 + 28);
    v23 = *(_DWORD *)(v8 + 24);
    v10 = *(_DWORD *)(v8 + 232);
    *(_BYTE *)(v8 + 17) |= 4u;
    v24 = v10;
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      v11 = (_DWORD *)*((_QWORD *)a1 + 5);
      v12 = v11[7];
      v13 = v11[6];
      v14 = (unsigned int)v11[58];
      v15 = v23 ^ v13;
      v16 = v24 ^ v11[58];
      v17 = v9 ^ v12;
      if ( v9 == v12 )
      {
        if ( v15 )
        {
          goto LABEL_19;
        }
        if ( !v16 )
        {
          goto LABEL_14;
        }
      }
      if ( (v17 & 0xB9CF0000) != 0 )
      {
        v19 = -16;
        goto LABEL_23;
      }
LABEL_19:
      if ( (v15 & 0x4E27A9) != 0 )
      {
        v19 = -20;
        v12 = v13;
      }
      else
      {
        if ( (v16 & 0x3F2C0) == 0 )
        {
          goto LABEL_24;
        }
        v19 = -268435456;
        v12 = v14;
      }
LABEL_23:
      DirtyVisRgnTrackers(a1, v14);
      v20 = *(_QWORD *)a1;
      v21 = (void *)ReferenceDwmApiPort();
      DwmAsyncChildStyleChange(v21, v20, v19, v12);
      v7 = v22;
LABEL_24:
      if ( (v15 & 0x200A0381) != 0 || (v17 & 0x1C40000) != 0 )
      {
        WindowMargins::CheckForChanges(a1, 1);
      }
    }
  }
LABEL_14:
  if ( !a2 )
  {
    ReleaseCacheDC((__int64)DCEx, 1LL);
  }
  return v7;
}
