/*
 * XREFs of ?vFindSegment@XCLIPOBJ@@QEBAXPEAU_RECTL@@JJ@Z
 * Callers:
 *     ?vPlgWrite16@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vPlgWrite1@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vPlgWrite4@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vPlgWrite8@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vPlgWriteAND@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vPlgWriteOR@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite04@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite08@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite16@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite24@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite32@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 * Callees:
 *     <none>
 */

void __fastcall XCLIPOBJ::vFindSegment(XCLIPOBJ *this, struct _RECTL *a2, LONG a3)
{
  _DWORD *v3; // r11
  __int64 i; // r9
  LONG v7; // eax
  LONG v8; // r8d
  LONG v9; // ecx

  v3 = (_DWORD *)*((_QWORD *)this + 10);
  for ( i = 0LL; (_DWORD)i != *v3; i = (unsigned int)(i + 2) )
  {
    v7 = v3[i + 3];
    if ( a3 >= v7 )
    {
      v8 = v3[(unsigned int)(i + 1) + 3];
      if ( a3 < v8 )
      {
        v9 = *((_DWORD *)this + 1);
        if ( v7 <= v9 )
        {
          v7 = v9;
        }
        if ( v8 >= *((_DWORD *)this + 3) )
        {
          v8 = *((_DWORD *)this + 3);
        }
        if ( v7 < v8 )
        {
          a2->left = v7;
          a2->right = v8;
        }
        return;
      }
    }
  }
}
