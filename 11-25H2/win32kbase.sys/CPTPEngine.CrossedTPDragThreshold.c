/*
 * XREFs of ?CrossedTPDragThreshold@CPTPEngine@@AEAAHPEAUCContactState@@UtagPOINT@@H@Z
 * Callers:
 *     ?UpdateTPStateIndicator@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUCContactState@@PEAUPTPEnginePointerNode@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPTPEngine::CrossedTPDragThreshold(
        CPTPEngine *this,
        struct CContactState *a2,
        struct tagPOINT a3,
        int a4)
{
  unsigned int v4; // ebx
  bool v6; // r10
  int v7; // r9d
  __int64 v8; // r9
  unsigned int v9; // r10d
  unsigned int v10; // r11d
  __int64 v11; // rax
  int v13; // r10d
  _DWORD *v14; // r9
  __int64 v15; // r11
  int v16; // eax
  int v17; // r10d
  int v18; // r9d
  int v19; // r11d

  v4 = 0;
  if ( (*((_DWORD *)this + 898) & 0x10) != 0 && !*((_DWORD *)this + 773) )
  {
    v13 = 0;
    v14 = (_DWORD *)((char *)this + 1112);
    v15 = 6LL;
    do
    {
      if ( (*v14 & 1) != 0 )
      {
        v16 = v14[1];
        if ( (v16 & 1) != 0 || (v16 & 2) != 0 )
        {
          ++v13;
        }
      }
      v14 += 82;
      --v15;
    }
    while ( v15 );
    v6 = v13 == 1;
  }
  else
  {
    v6 = 0;
  }
  if ( *((_DWORD *)this + 779) && *((_QWORD *)a2 + 8) > *((_QWORD *)this + 399) )
  {
    goto LABEL_28;
  }
  v7 = *(_DWORD *)a2;
  if ( (*(_DWORD *)a2 & 0x800000) == 0
    || (*((_DWORD *)this + 842) & 1) != 0 && *((_QWORD *)a2 + 8) <= *((_QWORD *)this + 399)
    || !v6 )
  {
    goto LABEL_6;
  }
  if ( (v7 & 0x200000) == 0 )
  {
    if ( (v7 & 0x400000) != 0 )
    {
      if ( (int)HIDWORD(*((_QWORD *)a2 + 2)) >= *((_DWORD *)this + 827) )
      {
        goto LABEL_24;
      }
      v9 = *((_DWORD *)this + 889) * *((_DWORD *)this + 889);
      v8 = (unsigned int)(*((_DWORD *)this + 890) * *((_DWORD *)this + 890));
LABEL_7:
      v10 = v8;
      goto LABEL_8;
    }
LABEL_6:
    v8 = *((unsigned int *)this + 854);
    v9 = *((_DWORD *)this + 853);
    goto LABEL_7;
  }
  if ( (int)HIDWORD(*((_QWORD *)a2 + 2)) < *((_DWORD *)this + 827) )
  {
LABEL_28:
    v17 = *((_DWORD *)this + 863);
    v18 = *((_DWORD *)this + 865);
    v19 = *((_DWORD *)this + 866);
    goto LABEL_29;
  }
LABEL_24:
  v17 = *((_DWORD *)this + 868);
  v18 = *((_DWORD *)this + 869);
  v19 = *((_DWORD *)this + 870);
LABEL_29:
  v9 = v17 * v17;
  v8 = (unsigned int)(v18 * v18);
  v10 = v19 * v19;
LABEL_8:
  if ( a4 )
  {
    v11 = *((_QWORD *)a2 + 4);
  }
  else
  {
    v11 = *((_QWORD *)a2 + 2);
  }
  if ( SHIDWORD(v11) < a3.y )
  {
    v8 = v10;
  }
  LOBYTE(v4) = v8 * ((int)v11 - a3.x) * ((int)v11 - a3.x)
             + (unsigned __int64)v9 * (HIDWORD(v11) - a3.y) * (HIDWORD(v11) - a3.y) >= v8 * (unsigned __int64)v9;
  return v4;
}
