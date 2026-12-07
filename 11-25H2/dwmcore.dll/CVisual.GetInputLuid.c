/*
 * XREFs of ?GetInputLuid@CVisual@@QEBA?AU_LUID@@XZ
 * Callers:
 *     ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 *     ?SetWorldTransform@CDesktopTreeData@@MEAAXAEBVCMILMatrix@@_NPEAV2@@Z
 * Callees:
 *     <none>
 */

struct _LUID __fastcall CVisual::GetInputLuid(CVisual *this, _QWORD *a2)
{
  _DWORD *v2; // r10
  __int64 v3; // rax
  __int64 v5; // rdx
  _BYTE *v6; // r8
  unsigned int i; // ecx
  __int64 *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx

  v2 = (_DWORD *)*((_QWORD *)this + 29);
  v3 = 0LL;
  *a2 = 0LL;
  if ( (*v2 & 0x1000000) != 0 )
  {
    v5 = (unsigned int)v2[1];
    v6 = v2 + 2;
    for ( i = 0; i < (unsigned int)v5; ++v6 )
    {
      if ( *v6 == 8 )
      {
        break;
      }
      ++i;
    }
    if ( i >= (unsigned int)v5 )
    {
      v8 = 0LL;
    }
    else
    {
      v8 = (__int64 *)((char *)v2 + 8LL * i - (((_BYTE)v5 + 15) & 7) + v5 + 15);
    }
    v9 = *v8;
    if ( v9 )
    {
      v10 = *(_QWORD *)(v9 + 112);
      if ( v10 )
      {
        v3 = *(_QWORD *)(v10 + 96);
      }
      *a2 = v3;
    }
  }
  return (struct _LUID)a2;
}
