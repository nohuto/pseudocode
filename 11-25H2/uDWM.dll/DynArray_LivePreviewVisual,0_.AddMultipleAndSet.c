/*
 * XREFs of ?AddMultipleAndSet@?$DynArray@ULivePreviewVisual@@$0A@@@QEAAJPEFBULivePreviewVisual@@I@Z
 * Callers:
 *     ?_CollectWindows@CLivePreview@@AEAAJXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall DynArray<LivePreviewVisual,0>::AddMultipleAndSet(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v4; // r8d
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  signed __int32 v9; // eax

  v2 = *(unsigned int *)(a1 + 24);
  v4 = v2 + 1;
  if ( (int)v2 + 1 < (unsigned int)v2 )
  {
    v5 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
  }
  else
  {
    v5 = 0;
    if ( v4 > *(_DWORD *)(a1 + 20) )
    {
      v9 = DynArrayImpl<0>::AddMultipleAndSet(a1, 0x28u, 1, a2);
      v5 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0xBEu, 0LL);
      }
    }
    else
    {
      v6 = 5 * v2;
      v7 = *(_QWORD *)a1;
      *(_OWORD *)(v7 + 8 * v6) = *(_OWORD *)a2;
      *(_OWORD *)(v7 + 8 * v6 + 16) = *(_OWORD *)(a2 + 16);
      *(_QWORD *)(v7 + 8 * v6 + 32) = *(_QWORD *)(a2 + 32);
      *(_DWORD *)(a1 + 24) = v4;
    }
  }
  return v5;
}
