/*
 * XREFs of xxxSimpleDoSyncPaint
 * Callers:
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 *     xxxDispatchMessage
 *     xxxGetUpdateRect
 *     xxxGetUpdateRgn
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?GetNCUpdateRgn@@YAPEAUHRGN__@@PEAUtagWND@@H@Z
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSendNCPaint@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     DirtyVisRgnTrackers
 *     SetOrClrWF
 *     xxxSendEraseBkgnd
 */

char __fastcall xxxSimpleDoSyncPaint(unsigned int **a1)
{
  unsigned int **v2; // rax
  unsigned int *v3; // rax
  unsigned int v4; // ebx
  unsigned int v5; // ebp
  unsigned int v6; // r14d
  unsigned int *v7; // rax
  unsigned int v8; // r15d
  __int64 v9; // rdx
  int v10; // esi
  unsigned int v11; // ecx
  int v12; // ebx
  int v13; // eax
  unsigned int *v14; // rdx
  int v15; // ebx
  int v16; // ebp
  unsigned int *v17; // r12
  void *v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct tagTHREADINFO *v21; // rsi
  HRGN NCUpdateRgn; // rax
  HRGN v23; // rsi
  int v25; // [rsp+20h] [rbp-58h] BYREF
  __int16 v26; // [rsp+24h] [rbp-54h]
  __int128 v27; // [rsp+26h] [rbp-52h]
  __int128 v28; // [rsp+36h] [rbp-42h]
  __int16 v29; // [rsp+46h] [rbp-32h]
  int v30; // [rsp+48h] [rbp-30h]
  unsigned int *v31; // [rsp+4Ch] [rbp-2Ch]
  int v32; // [rsp+54h] [rbp-24h]
  unsigned int v33; // [rsp+58h] [rbp-20h]

  v2 = a1;
  if ( a1 )
  {
    while ( (*((_BYTE *)v2[5] + 27) & 2) == 0 )
    {
      v2 = (unsigned int **)v2[13];
      if ( !v2 )
      {
        goto LABEL_6;
      }
    }
  }
  if ( !v2 )
  {
LABEL_6:
    v3 = a1[5];
    v4 = v3[7];
    v5 = v3[6];
    v6 = v3[58];
    *((_BYTE *)v3 + 18) &= ~0x40u;
    if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
LABEL_10:
      v14 = a1[5];
      LOBYTE(v2) = *((_BYTE *)v14 + 17);
      v15 = ((unsigned __int8)v2 >> 2) & 2 | 1;
      if ( ((unsigned __int8)v2 & 2) == 0 )
      {
        v15 = (*((unsigned __int8 *)v14 + 17) >> 2) & 2;
      }
      if ( v15 )
      {
        if ( (*((_BYTE *)v14 + 31) & 0x10) != 0 )
        {
          v2 = (unsigned int **)PtiCurrent();
          v21 = (struct tagTHREADINFO *)v2;
          if ( !*((_QWORD *)a1[5] + 17) )
          {
            SetOrClrWF(0, (struct tagWND *)a1, 0x102u, 1);
            LOBYTE(v2) = SetOrClrWF(0, (struct tagWND *)a1, 0x104u, 1);
            LOBYTE(v15) = v15 & 0xFE;
          }
          if ( a1[2] == (unsigned int *)v21 )
          {
            NCUpdateRgn = (HRGN)GetNCUpdateRgn((struct tagWND *)a1, 1);
            v23 = NCUpdateRgn;
            if ( (v15 & 2) != 0 && (*((_BYTE *)a1[5] + 17) & 8) != 0 )
            {
              xxxSendNCPaint((struct tagWND *)a1, NCUpdateRgn);
            }
            if ( (v15 & 1) != 0 )
            {
              if ( (*((_BYTE *)a1[5] + 17) & 8) != 0 )
              {
                DeleteMaybeSpecialRgn((__int64)v23);
                v23 = (HRGN)GetNCUpdateRgn((struct tagWND *)a1, 0);
              }
              if ( (*((_BYTE *)a1[5] + 17) & 2) != 0 )
              {
                SetOrClrWF(0, (struct tagWND *)a1, 0x102u, 1);
                SetOrClrWF(0, (struct tagWND *)a1, 0x104u, 1);
                xxxSendEraseBkgnd((struct tagWND *)a1, 0LL, v23);
              }
            }
            LOBYTE(v2) = DeleteMaybeSpecialRgn((__int64)v23);
          }
        }
        else
        {
          SetOrClrWF(0, (struct tagWND *)a1, 0x108u, 1);
          SetOrClrWF(0, (struct tagWND *)a1, 0x102u, 1);
          LOBYTE(v2) = SetOrClrWF(0, (struct tagWND *)a1, 0x104u, 1);
        }
      }
      return (char)v2;
    }
    v7 = a1[5];
    v8 = v7[7];
    v9 = v7[6];
    v10 = v4 ^ v8;
    v11 = v7[58];
    v12 = v5 ^ v7[6];
    v13 = v6 ^ v11;
    if ( !v10 )
    {
      if ( v12 )
      {
        goto LABEL_15;
      }
      if ( !v13 )
      {
        goto LABEL_10;
      }
    }
    if ( (v10 & 0xB9CF0000) != 0 )
    {
      v16 = -16;
      goto LABEL_19;
    }
LABEL_15:
    if ( (v12 & 0x4E27A9) != 0 )
    {
      v16 = -20;
      v8 = v9;
    }
    else
    {
      if ( (v13 & 0x3F2C0) == 0 )
      {
LABEL_21:
        if ( (v12 & 0x200A0381) != 0 || (v10 & 0x1C40000) != 0 )
        {
          WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL);
        }
        goto LABEL_10;
      }
      v16 = -268435456;
      v8 = v11;
    }
LABEL_19:
    DirtyVisRgnTrackers((struct tagWND *)a1, v9);
    v17 = *a1;
    v18 = (void *)ReferenceDwmApiPort();
    IncrementDWMWindowUniqueness(v20, v19);
    if ( v18 )
    {
      v25 = 3932180;
      v29 = 0;
      v30 = 1073741846;
      v26 = 0x8000;
      v31 = v17;
      v32 = v16;
      v27 = 0LL;
      v33 = v8;
      v28 = 0LL;
      LpcRequestPort((__int64)v18, (__int64)&v25);
      ObfDereferenceObject(v18);
    }
    goto LABEL_21;
  }
  return (char)v2;
}
