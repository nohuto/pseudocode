/*
 * XREFs of ?SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ
 */

__int64 __fastcall CISFBand::SetBandInfoSFB(CISFBand *this, struct BANDINFOSFB *a2)
{
  unsigned int v4; // esi
  DWORD *p_dwStateMask; // r8
  DWORD *p_dwState; // r10
  unsigned int v7; // edx
  unsigned int *v8; // r9
  DWORD *v9; // r14
  DWORD *v10; // r15
  DWORD *v11; // r11
  unsigned int *v12; // r14
  DWORD *v13; // r10
  DWORD v14; // ecx
  COLORREF crBkgnd; // eax
  __int64 v16; // rcx
  COLORREF crBtnDk; // eax
  int v18; // edx

  v4 = -2147467261;
  if ( a2 )
  {
    v4 = -2147024809;
    if ( (a2->dwMask & 0xFFFFFFC0) == 0
      && ((a2->dwMask & 4) == 0 || (a2->wViewMode & 0xFFFC) == 0)
      && (a2->dwMask & 0x18) == 0 )
    {
      v4 = 0;
      if ( (a2->dwMask & 1) != 0 )
      {
        p_dwStateMask = &a2->dwStateMask;
        if ( (a2->dwStateMask & 1) != 0 )
        {
          p_dwState = &a2->dwState;
          v7 = *((_DWORD *)this + 60) ^ ((unsigned __int8)*((_DWORD *)this + 60) ^ (unsigned __int8)(8 * a2->dwState)) & 8;
          *((_DWORD *)this + 60) = v7;
        }
        else
        {
          v7 = *((_DWORD *)this + 60);
          p_dwState = &a2->dwState;
        }
        v8 = (unsigned int *)((char *)this + 200);
        if ( (*(_BYTE *)p_dwStateMask & 2) != 0 )
        {
          v9 = &a2->dwStateMask;
          v10 = &a2->dwState;
          *v8 = *v8 & 0xFFFFFEFF | ((*p_dwState & 2) << 7);
        }
        else
        {
          v9 = p_dwStateMask;
          v10 = p_dwState;
        }
        v11 = p_dwState;
        if ( (*(_BYTE *)p_dwStateMask & 4) != 0 )
        {
          p_dwStateMask = v9;
          v11 = v10;
          *v8 = *v8 & 0xFFFFFFFE | (*p_dwState >> 2) & 1;
        }
        v12 = (unsigned int *)((char *)this + 200);
        if ( (*(_BYTE *)p_dwStateMask & 0x20) != 0 )
        {
          v12 = (unsigned int *)((char *)this + 200);
          v7 = v7 & 0xFFFFFFEF | (*p_dwState >> 1) & 0x10;
          *((_DWORD *)this + 60) = v7;
        }
        v13 = v11;
        if ( (*(_BYTE *)p_dwStateMask & 0x40) != 0 )
        {
          v13 = &a2->dwState;
          v8 = v12;
          v7 = v7 & 0xFFFFFF7F | (2 * (*v11 & 0x40));
          *((_DWORD *)this + 60) = v7;
        }
        if ( *(char *)p_dwStateMask < 0 )
        {
          v14 = *v11;
          v11 = v13;
          *v8 = *v8 & 0xFFFFF7FF | (16 * (v14 & 0x80));
        }
        if ( (*p_dwStateMask & 0x100) != 0 )
        {
          *((_DWORD *)this + 60) = v7 & 0xFFFFFDFF | (2 * (*v11 & 0x100));
        }
      }
      if ( (a2->dwMask & 2) != 0 )
      {
        crBkgnd = a2->crBkgnd;
        *((_DWORD *)this + 60) |= 0x20u;
        v16 = *((_QWORD *)this + 9);
        *((_DWORD *)this + 64) = crBkgnd;
        if ( v16 )
        {
          SHSetWindowBits(v16, 4294967280LL, 0x2000LL, 0x2000LL);
        }
        if ( *((_QWORD *)this + 8) )
        {
          SendMessageW(*((HWND *)this - 25), 0x1404u, 0LL, *((unsigned int *)this + 64));
        }
      }
      if ( (a2->dwMask & 0x20) != 0 )
      {
        *((_DWORD *)this + 65) = a2->crBtnLt;
        crBtnDk = a2->crBtnDk;
        *((_DWORD *)this + 60) |= 0x40u;
        *((_DWORD *)this + 66) = crBtnDk;
      }
      v18 = *((_DWORD *)this + 60);
      if ( (a2->dwMask & 4) != 0 )
      {
        v18 |= 2u;
        *((_DWORD *)this + 50) ^= (*((_DWORD *)this + 50) ^ (a2->wViewMode << 27)) & 0x18000000;
        *((_DWORD *)this + 60) = v18;
      }
      if ( (v18 & 4) != 0 )
      {
        CToolBand::_BandInfoChanged((CISFBand *)((char *)this - 272));
      }
    }
  }
  return v4;
}
