/*
 * XREFs of ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 * Callers:
 *     ?AddMultiple@?$DynArrayImpl@$0A@@@IEAAJIIPEAPEAX@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?InsertAt@?$DynArray@PEAVCWindowData@@$0A@@@QEAAJAEBQEAVCWindowData@@I@Z
 *     ?InsertAt@?$DynArray@ULivePreviewVisual@@$0A@@@QEAAJAEBULivePreviewVisual@@I@Z
 *     ?InsertAt@?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@QEAAJAEBUTOUCH_DRAG_POINT@@I@Z
 *     ?InsertAtlasImageAtIndex@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@I@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?Validate@CAtlasedImage@@QEAAJXZ
 * Callees:
 *     ?HrAlloc@@YAJ_KPEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 *     memcpy_0
 */

__int64 __fastcall DynArrayImpl<0>::Grow(__int64 a1, unsigned int a2, int a3, __int64 a4, unsigned __int64 *a5)
{
  unsigned int v5; // eax
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  int v12; // r9d
  unsigned int v13; // ebp
  unsigned int v14; // r8d
  unsigned int v15; // ebp
  unsigned __int64 v16; // r8
  signed __int32 v17; // eax
  int v18; // ecx
  void *v19; // rsi
  char *v20; // rax
  unsigned __int64 v21; // rdx
  unsigned int v22; // [rsp+20h] [rbp-28h]
  void *v23; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 24);
  v23 = 0LL;
  v8 = v5 + a3;
  if ( v5 + a3 < v5 )
  {
    v22 = 223;
    goto LABEL_5;
  }
  v9 = *(_DWORD *)(a1 + 20);
  v10 = 0;
  if ( v8 > v9 )
  {
    if ( a2 * (unsigned __int64)v8 > 0xFFFFFFFF )
    {
      v22 = 232;
LABEL_5:
      v10 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, v22, 0LL);
      return v10;
    }
    v12 = 16;
    v13 = v8 - v9;
    if ( v9 <= 0x10 || (v14 = 8092, v12 = *(_DWORD *)(a1 + 20), v9 < 0x1F9C) )
    {
      v14 = v12;
    }
    if ( v13 <= v14 )
    {
      v13 = v14;
    }
    v15 = v9 + v13;
    if ( v15 < v9 || (v16 = a2 * (unsigned __int64)v15, v16 > 0xFFFFFFFF) )
    {
      v15 = v8;
      LODWORD(v16) = a2 * v8;
    }
    if ( v15 > 0xFFFFFFFF / a2 )
    {
      v22 = 258;
      goto LABEL_5;
    }
    if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 8) )
    {
      v17 = HrAlloc((unsigned int)v16, &v23);
      v10 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x109u, 0LL);
        return v10;
      }
      v18 = *(_DWORD *)(a1 + 24);
      v19 = v23;
      if ( v18 )
      {
        memcpy_0(v23, *(const void **)a1, a2 * v18);
      }
    }
    else
    {
      v20 = (char *)DefaultHeap::Realloc(*(void **)a1, (unsigned int)v16);
      v19 = v20;
      if ( !v20 )
      {
        v10 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x11Cu, 0LL);
        return v10;
      }
      if ( v20 != *(char **)a1 )
      {
        if ( a5 )
        {
          v21 = *a5;
          if ( *a5 >= *(_QWORD *)a1 && v21 < *(_QWORD *)a1 + (unsigned __int64)(*(_DWORD *)(a1 + 20) * a2) )
          {
            *a5 = (unsigned __int64)&v20[v21 - *(_QWORD *)a1];
          }
        }
      }
    }
    *(_DWORD *)(a1 + 20) = v15;
    *(_QWORD *)a1 = v19;
  }
  return v10;
}
