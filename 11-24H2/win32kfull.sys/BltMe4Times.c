/*
 * XREFs of ?BltMe4Times@@YAXIHHPEAUHDC__@@PEAUtagCURSOR@@I@Z
 * Callers:
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 * Callees:
 *     BltIcon
 *     FillRect
 *     GetOemBitmapInfoForCurrentThread
 *     PrepareHDCBITSBitmap
 */

void __fastcall BltMe4Times(int a1, int a2, int a3, HDC a4, struct tagCURSOR *a5, char a6)
{
  int v6; // r15d
  int v9; // r14d
  __int64 v10; // rcx
  Gre::Base *v11; // r13
  HBRUSH v12; // rsi
  __int16 *OemBitmapInfoForCurrentThread; // rax
  int v14; // r12d
  LONG v15; // edi
  LONG v16; // ebx
  LONG v17; // ecx
  int v18; // edi
  unsigned int v19; // esi
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // [rsp+50h] [rbp-58h]
  __int64 v24; // [rsp+58h] [rbp-50h]
  RECT v25; // [rsp+60h] [rbp-48h] BYREF
  int v26; // [rsp+B0h] [rbp+8h]
  unsigned int v29; // [rsp+D8h] [rbp+30h]

  v26 = a1;
  v6 = a1;
  v9 = 1;
  v11 = (Gre::Base *)PrepareHDCBITSBitmap(0LL);
  if ( v11 )
  {
    v29 = a6 & 0x10;
    if ( v29 )
    {
      v12 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v10) + 21056) + 4856LL);
    }
    else
    {
      v12 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v10) + 21056) + 4712LL);
    }
    v24 = 2LL;
    v23 = (a2 - a3) / 2;
    do
    {
      OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread(v6);
      v14 = 8913094;
      v15 = *OemBitmapInfoForCurrentThread;
      v16 = OemBitmapInfoForCurrentThread[1];
      v17 = v15 + OemBitmapInfoForCurrentThread[2];
      LODWORD(OemBitmapInfoForCurrentThread) = OemBitmapInfoForCurrentThread[3];
      v25.right = v17;
      v25.left = v15;
      v25.top = v16;
      v25.bottom = v16 + (_DWORD)OemBitmapInfoForCurrentThread;
      FillRect((HDC)v11, &v25, v12);
      v18 = v23 + v15;
      v19 = v23 + v16;
      v20 = 2LL;
      do
      {
        BltIcon(v11, v18 + 1, v19, a3, a3, a4, (__int64)a5, (v9 ^ 1) + 1, v14);
        v9 ^= 1u;
        v14 = 6684742;
        --v20;
      }
      while ( v20 );
      v6 = ++v26;
      v22 = *(_QWORD *)(W32GetUserSessionState(v21) + 21056);
      if ( v29 )
      {
        v12 = *(HBRUSH *)(v22 + 4816);
      }
      else
      {
        v12 = *(HBRUSH *)(v22 + 4720);
      }
      --v24;
    }
    while ( v24 );
  }
}
