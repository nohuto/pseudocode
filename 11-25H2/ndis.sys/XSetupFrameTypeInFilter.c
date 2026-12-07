/*
 * XREFs of ?XSetupFrameTypeInFilter@@_Y2PAGENPNP@@AXPEAU_X_FILTER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?XNoteFilterOpenAdapter@@YAXPEAU_X_FILTER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     WPP_RECORDER_SF_q
 */

void __fastcall XSetupFrameTypeInFilter(struct _X_FILTER *a1, struct _NDIS_OPEN_BLOCK *a2)
{
  unsigned int FrameTypeArraySize; // edx
  unsigned int v5; // r9d
  __int64 v6; // r8
  unsigned int v7; // esi
  _NDIS_FRAME_TYPE_AND_OPEN *Entry; // r11
  unsigned int i; // r10d
  __int64 NumEntries; // rax
  unsigned __int16 v11; // dx
  _NDIS_FRAME_TYPE_AND_OPEN *v12; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xBu,
      (LPGUID)&WPP_cfb1d228556e31bb75c9aaa9887f5d27_Traceguids,
      a2);
  }
  FrameTypeArraySize = a2->FrameTypeArraySize;
  if ( FrameTypeArraySize
    && (v5 = a1->FrameTypeRecord.NumEntries, v5 + FrameTypeArraySize >= FrameTypeArraySize)
    && v5 + FrameTypeArraySize < 0x10 )
  {
    v6 = 0LL;
    v7 = 0;
    if ( v5 )
    {
      Entry = a1->FrameTypeRecord.Entry;
      do
      {
        for ( i = 0; i < FrameTypeArraySize; ++i )
        {
          if ( a2->FrameTypeArray[i] == Entry->Type )
          {
            goto LABEL_11;
          }
        }
        ++v7;
        ++Entry;
      }
      while ( v7 < v5 );
    }
    do
    {
      NumEntries = a1->FrameTypeRecord.NumEntries;
      v11 = a2->FrameTypeArray[v6];
      v12 = &a1->FrameTypeRecord.Entry[NumEntries];
      if ( v11 == 8 && (_DWORD)NumEntries )
      {
        v12->Type = a1->FrameTypeRecord.Entry[0].Type;
        v12->Open = a1->FrameTypeRecord.Entry[0].Open;
        a1->FrameTypeRecord.Entry[0].Type = 8;
        a1->FrameTypeRecord.Entry[0].Open = a2;
      }
      else
      {
        v12->Type = v11;
        v12->Open = a2;
      }
      ++a1->FrameTypeRecord.NumEntries;
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < a2->FrameTypeArraySize );
    a2->FilterNextOpen = a1->FTypeOpenList;
    a1->FTypeOpenList = a2;
  }
  else
  {
LABEL_11:
    a2->FilterNextOpen = a1->NoFTypeOpenList;
    ++a1->NumNoETypeOpens;
    a1->NoFTypeOpenList = a2;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xCu,
      (LPGUID)&WPP_cfb1d228556e31bb75c9aaa9887f5d27_Traceguids,
      a2);
  }
}
