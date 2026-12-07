/*
 * XREFs of ?ProcessReadyGdiSpriteBitmaps@CWindowNode@@AEAA_NXZ
 * Callers:
 *     ?NotifyDirtySurface@CWindowNode@@QEAAXAEBVCRegion@@_N@Z
 * Callees:
 *     ?DiscardOldestGdiSpriteBitmaps@CWindowNode@@AEAAX_K@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

char __fastcall CWindowNode::ProcessReadyGdiSpriteBitmaps(CWindowNode *this)
{
  __int64 v1; // rdx
  unsigned int v3; // edi
  unsigned __int64 v4; // rcx
  __int64 v5; // r9
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // rdx

  v1 = *((_QWORD *)this + 104);
  v3 = 8;
  if ( *((_BYTE *)this + 753) )
  {
    if ( (v1 & 2) != 0 )
    {
      v9 = *(_QWORD *)(v1 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      v9 = v1 & 1;
    }
    v4 = v9 - 1;
  }
  else
  {
    if ( (v1 & 2) != 0 )
    {
      v4 = *(_QWORD *)(v1 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      v4 = v1 & 1;
    }
    v5 = 8 * v4 + 16;
    do
    {
      v6 = v4;
      v5 -= 8LL;
      --v4;
      if ( !v6 )
      {
        break;
      }
      if ( (v1 & 2) != 0 )
      {
        v7 = v1 & 0xFFFFFFFFFFFFFFFCuLL;
        v8 = *(_QWORD *)(v1 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        v8 = v1 & 1;
        v7 = v1 & 0xFFFFFFFFFFFFFFFCuLL;
      }
      if ( v4 >= v8 )
      {
        v7 = 0LL;
      }
      else if ( v8 != 1 )
      {
        _mm_lfence();
        v1 = *((_QWORD *)this + 104);
        v7 = *(_QWORD *)((v1 & 0xFFFFFFFFFFFFFFFCuLL) + v5);
      }
    }
    while ( !*(_BYTE *)(v7 + 148) );
  }
  if ( v4 == -1LL || !v4 && (*((_BYTE *)this + 896) & 8) != 0 )
  {
    return 0;
  }
  *((_BYTE *)this + 896) |= 8u;
  CWindowNode::DiscardOldestGdiSpriteBitmaps(this, v4);
  if ( !*((_BYTE *)this + 753) )
  {
    if ( *((_BYTE *)this + 752) )
    {
      *((_BYTE *)this + 896) &= ~1u;
      v3 = 5;
    }
    else
    {
      v3 = 4;
    }
  }
  CVisual::PropagateFlags(this, v3);
  return 1;
}
