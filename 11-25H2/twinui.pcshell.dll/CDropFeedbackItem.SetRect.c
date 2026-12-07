/*
 * XREFs of ?SetRect@CDropFeedbackItem@@UEAAXPEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ComputeAppVisualAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@0@Z
 */

void __fastcall CDropFeedbackItem::SetRect(CDropFeedbackItem *this, const struct tagRECT *a2)
{
  _DWORD *v2; // rdi
  bool v4; // zf
  _DWORD *v5; // rcx

  v2 = (_DWORD *)((char *)this + 76);
  CopyRect((LPRECT)((char *)this + 76), a2);
  v4 = *((_DWORD *)this + 17) == 0;
  *(_OWORD *)((char *)this + 124) = *(_OWORD *)v2;
  if ( v4 && v2[2] - *v2 != *((_DWORD *)this + 29) - *((_DWORD *)this + 27) )
  {
    if ( (unsigned int)ImmersiveApplicationLayout::ComputeAppVisualAlignment((_DWORD *)this + 27, v2) == 2 )
    {
      *((_DWORD *)this + 33) = v5[2] + *((_DWORD *)this + 31) - *v5;
    }
    else
    {
      *((_DWORD *)this + 31) = *v5 + *((_DWORD *)this + 33) - v5[2];
    }
  }
}
