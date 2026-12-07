/*
 * XREFs of ?GetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CISFBand::GetBandInfoSFB(CISFBand *this, struct BANDINFOSFB *a2)
{
  unsigned int v4; // esi
  DWORD v5; // eax
  COLORREF v6; // eax
  IShellFolder *v7; // rcx
  const ITEMIDLIST *v8; // rcx

  v4 = -2147467261;
  if ( a2 )
  {
    v4 = 0;
    if ( (a2->dwMask & 1) != 0 )
    {
      a2->dwState = 0;
      v5 = 0;
      a2->dwStateMask = 511;
      if ( (*((_BYTE *)this + 240) & 8) != 0 )
      {
        a2->dwState = 1;
        v5 = 1;
      }
      if ( (*((_DWORD *)this + 50) & 0x100) != 0 )
      {
        v5 |= 2u;
        a2->dwState = v5;
      }
      if ( (*((_BYTE *)this + 200) & 1) != 0 )
      {
        v5 |= 4u;
        a2->dwState = v5;
      }
      if ( (*((_BYTE *)this + 240) & 0x10) != 0 )
      {
        v5 |= 0x20u;
        a2->dwState = v5;
      }
      if ( *((char *)this + 240) < 0 )
      {
        v5 |= 0x40u;
        a2->dwState = v5;
      }
      if ( (*((_DWORD *)this + 50) & 0x800) != 0 )
      {
        v5 |= 0x80u;
        a2->dwState = v5;
      }
      if ( (*((_DWORD *)this + 60) & 0x200) != 0 )
      {
        a2->dwState = v5 | 0x100;
      }
    }
    if ( (a2->dwMask & 2) != 0 )
    {
      if ( (*((_BYTE *)this + 240) & 0x20) != 0 )
      {
        v6 = *((_DWORD *)this + 64);
      }
      else
      {
        v6 = -16777216;
      }
      a2->crBkgnd = v6;
    }
    if ( (a2->dwMask & 0x20) != 0 )
    {
      if ( (*((_BYTE *)this + 240) & 0x40) != 0 )
      {
        a2->crBtnLt = *((_DWORD *)this + 65);
        a2->crBtnDk = *((_DWORD *)this + 66);
      }
      else
      {
        a2->crBtnLt = -16777216;
        a2->crBtnDk = -16777216;
      }
    }
    if ( (a2->dwMask & 4) != 0 )
    {
      a2->wViewMode = (*((_DWORD *)this + 50) >> 27) & 3;
    }
    if ( (a2->dwMask & 8) != 0 )
    {
      v7 = (IShellFolder *)*((_QWORD *)this + 6);
      a2->psf = v7;
      if ( v7 )
      {
        ((void (__fastcall *)(IShellFolder *))v7->lpVtbl->AddRef)(v7);
      }
    }
    if ( (a2->dwMask & 0x10) != 0 )
    {
      v8 = (const ITEMIDLIST *)*((_QWORD *)this + 5);
      if ( v8 )
      {
        a2->pidl = ILClone(v8);
      }
      else
      {
        a2->pidl = 0LL;
      }
    }
  }
  return v4;
}
