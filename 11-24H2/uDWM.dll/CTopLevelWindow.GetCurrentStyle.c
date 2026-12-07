/*
 * XREFs of ?GetCurrentStyle@CTopLevelWindow@@SA?AW4NCAREA_FLAGS@@PEBVCWindowData@@_N@Z
 * Callers:
 *     ?GetCaptionButtonBounds@CWindowList@@AEAAJPEAUHWND__@@_NPEAUtagRECT@@@Z
 *     ?UpdateStyle@CTopLevelWindow@@AEAA_NXZ
 * Callees:
 *     ?AreAllMarginsZero@@YA_NAEBU_MARGINS@@@Z
 *     ?GetMetricsForCaptionBar@CWindowData@@QEBAHH@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 */

__int64 __fastcall CTopLevelWindow::GetCurrentStyle(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 result; // rax
  int v4; // ebp
  int v5; // r12d
  int MetricsForCaptionBar; // eax
  int v7; // r15d
  int v8; // r14d
  int v9; // edi
  char v10; // dl
  int v11; // ecx
  char v12; // dl
  int v13; // eax
  int v14; // eax
  char v15; // dl

  v1 = 1;
  if ( (*(_BYTE *)(a1 + 736) & 8) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 116);
    v5 = *(_DWORD *)(a1 + 120);
    if ( !AreAllMarginsZero((const struct _MARGINS *)(a1 + 64))
      || !AreAllMarginsZero((const struct _MARGINS *)(a1 + 96))
      || v15 )
    {
      MetricsForCaptionBar = CWindowData::GetMetricsForCaptionBar((CWindowData *)a1, (v4 & 0x80u) != 0 ? 53 : 31);
      v7 = *(_DWORD *)(a1 + 72);
      v8 = MetricsForCaptionBar;
      if ( (v4 & 0xC00000) != 0xC00000 )
      {
        goto LABEL_8;
      }
      v13 = *(_DWORD *)(a1 + 412);
      if ( (v13 & 1) == 0 && v7 >= v8 )
      {
        v1 = 9;
      }
      if ( (v4 & 0x80000) != 0 )
      {
        if ( (v13 & 0x10000) == 0 )
        {
          v1 |= 0x400u;
          if ( (*(_DWORD *)(a1 + 124) & 0x10000) == 0 )
          {
            v1 |= 0x4000u;
          }
        }
        if ( (v5 & 0x80u) != 0 )
        {
          v9 = 0;
        }
        else
        {
          v9 = 1;
          if ( !CWindowData::IsImmersiveWindow((CWindowData *)a1) )
          {
            v14 = *(_DWORD *)(a1 + 412);
            if ( (v14 & 2) == 0 && v7 >= v8 )
            {
              v1 |= 0x10000u;
            }
            if ( (v14 & 4) == 0 && v7 >= v8 )
            {
              v1 |= 0x80u;
            }
            if ( (v14 & 0x10000) == 0 )
            {
              if ( (v4 & 0x30000) != 0 )
              {
                if ( (v4 & 0x20000) != 0 )
                {
                  v1 |= 0x1300u;
                }
                if ( (v4 & 0x10000) != 0 )
                {
                  v1 |= 0x2300u;
                }
              }
              else if ( (v5 & 0x400) != 0 )
              {
                v1 |= 0x8800u;
              }
            }
          }
        }
      }
      else
      {
LABEL_8:
        v9 = 1;
      }
      v1 |= 2 * v9 + 2;
    }
    if ( (v4 & 0x1000000) != 0 )
    {
      v1 |= 0x20u;
    }
    if ( (v4 & 0x20000000) != 0 )
    {
      v1 |= 0x40000u;
    }
    v10 = *(_BYTE *)(a1 + 736);
    v11 = v1 | 0x40;
    if ( (v10 & 2) == 0 )
    {
      v11 = v1;
    }
    if ( (v5 & 0x400000) != 0 || v10 < 0 )
    {
      v12 = 1;
      v11 |= 0x20000u;
    }
    else
    {
      v12 = 0;
    }
    v1 = v11 | 0x80000;
    if ( ((v5 & 0x2000) != 0) == v12 )
    {
      v1 = v11;
    }
    if ( (v5 & 0x1000) != 0 )
    {
      v1 |= 0x400000u;
    }
  }
  else if ( *((int *)CDesktopManager::s_pDesktopManagerInstance + 8) >= 4 && (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
  {
    v1 = 2097153;
  }
  result = v1 | 4;
  if ( (*(_DWORD *)(a1 + 124) & 0x20000) == 0 )
  {
    return v1;
  }
  return result;
}
