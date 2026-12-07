/*
 * XREFs of ?SetResourceReferenceProperty@CApplicationChannel@DirectComposition@@QEAAJPEAVCResourceMarshaler@2@I0@Z
 * Callers:
 *     ?SetTransformParent@CVisualMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAVCResourceMarshaler@2@_NPEA_N@Z
 * Callees:
 *     ?SetReferenceProperty@CSpriteVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CSurfaceBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CVisualTargetMarshaler@DirectComposition@@MEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CApplicationChannel::SetResourceReferenceProperty(
        DirectComposition::CApplicationChannel *this,
        struct DirectComposition::CResourceMarshaler *a2,
        __int64 a3,
        struct DirectComposition::CResourceMarshaler *a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v7)(DirectComposition::CVisualTargetMarshaler *, struct DirectComposition::CApplicationChannel *, int, struct DirectComposition::CResourceMarshaler *, bool *); // rax
  int v8; // eax
  unsigned int v9; // edx
  int v10; // eax
  unsigned int v11; // ecx
  __int64 i; // rax
  __int64 v13; // rcx
  bool v15; // [rsp+50h] [rbp+18h] BYREF

  v4 = *(_QWORD *)a2;
  v15 = 0;
  v7 = *(__int64 (__fastcall **)(DirectComposition::CVisualTargetMarshaler *, struct DirectComposition::CApplicationChannel *, int, struct DirectComposition::CResourceMarshaler *, bool *))(v4 + 288);
  if ( v7 == DirectComposition::CSpriteVisualMarshaler::SetReferenceProperty )
  {
    v8 = DirectComposition::CSpriteVisualMarshaler::SetReferenceProperty(a2, this, a3, a4, &v15);
  }
  else if ( v7 == DirectComposition::CSurfaceBrushMarshaler::SetReferenceProperty )
  {
    v8 = DirectComposition::CSurfaceBrushMarshaler::SetReferenceProperty(a2, this, a3, a4, &v15);
  }
  else if ( v7 == DirectComposition::CVisualTargetMarshaler::SetReferenceProperty )
  {
    v8 = DirectComposition::CVisualTargetMarshaler::SetReferenceProperty(a2, this, a3, a4, &v15);
  }
  else
  {
    v8 = v7(a2, this, a3, a4, &v15);
  }
  v9 = v8;
  if ( v8 >= 0 && v15 )
  {
    v10 = *((_DWORD *)a2 + 4);
    if ( (v10 & 2) == 0 )
    {
      if ( (v10 & 1) != 0 )
      {
        v11 = *((_DWORD *)a2 + 9);
        for ( i = v11; (unsigned int)i < 0xBE; LODWORD(i) = dword_140280DA0[i] )
        {
          if ( (_DWORD)i == 156 )
          {
            v13 = 472LL;
            goto LABEL_18;
          }
        }
        while ( 1 )
        {
          if ( v11 >= 0xBE )
          {
            v13 = 456LL;
            goto LABEL_18;
          }
          if ( v11 == 28 )
          {
            break;
          }
          v11 = dword_140280DA0[v11];
        }
        v13 = 488LL;
LABEL_18:
        *((_QWORD *)a2 + 1) = *(_QWORD *)((char *)this + v13);
        *(_QWORD *)((char *)this + v13) = a2;
      }
      *((_DWORD *)a2 + 4) |= 2u;
      *((_BYTE *)this + 264) |= 1u;
    }
  }
  return v9;
}
