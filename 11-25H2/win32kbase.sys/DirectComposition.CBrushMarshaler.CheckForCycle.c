/*
 * XREFs of ?CheckForCycle@CBrushMarshaler@DirectComposition@@AEAA_NPEAV12@@Z
 * Callers:
 *     ?SetReferenceProperty@CMaskBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callees:
 *     ?TryGetBrushSourceNoRef@CBrushMarshaler@DirectComposition@@MEBA_NIPEAPEAV12@@Z
 *     ?TryGetBrushSourceNoRef@CNineGridBrushMarshaler@DirectComposition@@MEBA_NIPEAPEAVCBrushMarshaler@2@@Z
 *     _guard_dispatch_icall
 */

char __fastcall DirectComposition::CBrushMarshaler::CheckForCycle(
        DirectComposition::CBrushMarshaler *this,
        struct DirectComposition::CBrushMarshaler *a2)
{
  struct DirectComposition::CBrushMarshaler *v4; // rbx
  char v5; // di
  __int64 v6; // rdx
  bool (__fastcall *v7)(DirectComposition::CBrushMarshaler *, __int64, struct DirectComposition::CBrushMarshaler **); // rax
  char BrushSourceNoRef; // al
  struct DirectComposition::CBrushMarshaler **v9; // rax
  struct DirectComposition::CBrushMarshaler *v11; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 0;
  }
  *((_QWORD *)a2 + 7) = 0LL;
  v4 = a2;
  *((_DWORD *)a2 + 16) = 0;
  v5 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = *((unsigned int *)v4 + 16);
      if ( v4 == this )
      {
        v5 = 1;
      }
      v11 = 0LL;
      if ( v5 )
      {
        break;
      }
      v7 = *(bool (__fastcall **)(DirectComposition::CBrushMarshaler *, __int64, struct DirectComposition::CBrushMarshaler **))(*(_QWORD *)v4 + 328LL);
      if ( (char *)v7 == (char *)DirectComposition::CNineGridBrushMarshaler::TryGetBrushSourceNoRef )
      {
        BrushSourceNoRef = DirectComposition::CNineGridBrushMarshaler::TryGetBrushSourceNoRef(v4, v6, &v11);
      }
      else
      {
        BrushSourceNoRef = v7 == DirectComposition::CBrushMarshaler::TryGetBrushSourceNoRef
                         ? DirectComposition::CBrushMarshaler::TryGetBrushSourceNoRef(v4, v6, &v11)
                         : v7(v4, v6, &v11);
      }
      if ( !BrushSourceNoRef )
      {
        break;
      }
      ++*((_DWORD *)v4 + 16);
      if ( v11 )
      {
        if ( *((_QWORD *)v11 + 7) )
        {
          v5 = 1;
        }
        else
        {
          *((_QWORD *)v11 + 7) = v4;
          *((_DWORD *)v11 + 16) = 0;
          v4 = v11;
        }
      }
    }
    *((_DWORD *)v4 + 16) = 0;
    v9 = (struct DirectComposition::CBrushMarshaler **)((char *)v4 + 56);
    if ( v4 == a2 )
    {
      break;
    }
    v4 = *v9;
    *v9 = 0LL;
  }
  *v9 = 0LL;
  return v5;
}
