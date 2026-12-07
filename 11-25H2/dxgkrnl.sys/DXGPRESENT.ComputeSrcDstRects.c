/*
 * XREFs of ?ComputeSrcDstRects@DXGPRESENT@@QEAAHPEBU_D3DKMT_PRESENT@@II@Z
 * Callers:
 *     ?CheckVisRgn@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAUHDC__@@PEAUHDEV__@@PEBVDXGDEVICE@@IIW4_D3DDDIFORMAT@@H@Z
 * Callees:
 *     ?ClipRects@DXGPRESENT@@SAHPEAUtagRECT@@0PEBU2@1@Z
 *     ?IntersectRect@DXGPRESENT@@SAEPEAUtagRECT@@PEBU2@1@Z
 */

__int64 __fastcall DXGPRESENT::ComputeSrcDstRects(
        struct tagRECT *this,
        const struct _D3DKMT_PRESENT *a2,
        LONG a3,
        LONG a4)
{
  LONG *p_top; // r12
  struct tagRECT *v6; // rdi
  struct tagRECT *v8; // rsi
  LONG *v9; // r14
  LONG *p_right; // r15
  LONG *p_bottom; // rbp
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 Value; // eax
  LONG right; // edx
  LONG v15; // r9d
  LONG v16; // r10d
  LONG v17; // r11d
  LONG bottom; // ecx
  LONG v19; // r10d
  LONG v20; // r8d
  int bottom_low; // eax

  p_top = &this[8].top;
  v6 = this + 8;
  this[8].top = 0;
  this[8].left = 0;
  this[8].right = this[2].left - this[1].right;
  v8 = this + 8;
  v9 = &this[8].top;
  p_right = &this[8].right;
  this[8].bottom = this[2].top - this[1].bottom;
  p_bottom = &this[8].bottom;
  Value = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)a2->Flags.Value;
  if ( (*(_BYTE *)&Value & 2) != 0 )
  {
    if ( (*(_BYTE *)&Value & 0x40) != 0 )
    {
      if ( !DXGPRESENT::IntersectRect(v6, &a2->DstRect, v6) )
      {
        return 0LL;
      }
      v8 = this + 8;
      v9 = &this[8].top;
      p_right = &this[8].right;
      p_bottom = &this[8].bottom;
    }
    this[9] = *v6;
  }
  else
  {
    this[9].right = a3;
    this[9].left = 0;
    this[9].top = 0;
    this[9].bottom = a4;
    if ( !(unsigned int)DXGPRESENT::ClipRects(
                          this + 9,
                          v6,
                          (const struct tagRECT *)((unsigned __int64)&a2->SrcRect & -(__int64)((*(_DWORD *)&a2->Flags.0 & 0x80u) != 0)),
                          (const struct tagRECT *)((unsigned __int64)&a2->DstRect & -(__int64)((a2->Flags.Value & 0x40) != 0))) )
    {
      return 0LL;
    }
  }
  right = this[1].right;
  v15 = right + v6->left;
  v16 = *p_top;
  v17 = right + this[8].right;
  bottom = this[1].bottom;
  this[8].right = v17;
  v19 = bottom + v16;
  v20 = bottom + this[8].bottom;
  v6->left = v15;
  this[8].bottom = v20;
  *p_top = v19;
  if ( (a2->Flags.Value & 0x10000) != 0 )
  {
    bottom_low = LOWORD(this[26].bottom);
    if ( (unsigned __int16)bottom_low > 1u )
    {
      v8->left = v15 * bottom_low;
      *v9 = v19 * bottom_low;
      *p_right = v17 * bottom_low;
      *p_bottom = v20 * bottom_low;
    }
  }
  return 1LL;
}
