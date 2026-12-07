/*
 * XREFs of ?SetChromeOptions@CFrameApplicationPresentation@@UEAAJUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowSplashScreen@FrameSystemVisual@CFrameApplicationPresentation@@QEAAXW4SplashScreenUnsuppressionReason@2@@Z
 *     CFrameApplicationPresentation::_AddTaskToQueue__lambda_d4f53ba1ca51dbfd4a93d3036b1b4ed8___
 */

__int64 __fastcall CFrameApplicationPresentation::SetChromeOptions(__int64 a1, __int64 a2)
{
  int v3; // ecx
  unsigned int v4; // r9d
  unsigned int v5; // r9d
  __int64 v6; // rbx
  char v7; // dl
  char v8; // cl
  int v9; // ecx
  bool v10; // si
  __int128 v12; // [rsp+20h] [rbp-48h]
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h]
  __int64 v15; // [rsp+70h] [rbp+8h]
  __int64 v16; // [rsp+78h] [rbp+10h]

  v15 = a2;
  *(_DWORD *)(a1 + 576) |= a2;
  *(_DWORD *)(a1 + 580) = a2 & HIDWORD(a2) | *(_DWORD *)(a1 + 580) & ~(_DWORD)a2;
  if ( (*(_BYTE *)(a1 + 604) & 2) == 0 )
  {
    v3 = *(_DWORD *)(a1 + 584) & a2;
    if ( (v3 & 1) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 588) & 1) != 0 )
      {
        v4 = HIDWORD(a2) | 1;
        HIDWORD(v15) = HIDWORD(a2) | 1;
      }
      else
      {
        v4 = HIDWORD(a2) & 0xFFFFFFFE;
        HIDWORD(v15) = HIDWORD(a2) & 0xFFFFFFFE;
      }
    }
    else
    {
      v4 = HIDWORD(a2);
    }
    if ( (v3 & 0x80u) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 588) & 0x80) != 0 )
      {
        v5 = v4 | 0x80;
      }
      else
      {
        v5 = v4 & 0xFFFFFF7F;
      }
      HIDWORD(v15) = v5;
    }
  }
  v6 = v15;
  v7 = 0;
  LODWORD(v16) = v15;
  if ( (v15 & 4) != 0 && (*(_BYTE *)(a1 + 575) = (v15 & 0x400000000LL) != 0, *(_BYTE *)(a1 + 574)) )
  {
    v8 = BYTE4(v15) | 4;
    HIDWORD(v16) = HIDWORD(v15) | 4;
    v6 = v16;
  }
  else
  {
    v8 = BYTE4(v15);
  }
  if ( (v15 & 0x20) != 0 )
  {
    *(_BYTE *)(a1 + 608) = (v8 & 0x20) != 0;
  }
  if ( (v15 & 0x40) != 0 )
  {
    v9 = v8 & 0x40;
    v10 = v9 != 0;
    if ( *(_DWORD *)(a1 + 220) == 1 && !v9 )
    {
      CFrameApplicationPresentation::FrameSystemVisual::ShowSplashScreen(a1 + 216, 3);
      v7 = *(_BYTE *)(a1 + 52);
    }
    *(_BYTE *)(a1 + 572) = v10;
  }
  BYTE8(v12) = v7;
  *(_QWORD *)&v12 = v6;
  v13 = v12;
  v14 = a1;
  return CFrameApplicationPresentation::_AddTaskToQueue__lambda_d4f53ba1ca51dbfd4a93d3036b1b4ed8___((_DWORD *)a1, &v13);
}
