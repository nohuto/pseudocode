/*
 * XREFs of ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x180119488
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180118D40 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?GetEncoderParams@CImageData@@UEAAJPEAU_GUID@@PEAPEAVEncoderParameters@Gdiplus@@@Z @ 0x18042F690 (-GetEncoderParams@CImageData@@UEAAJPEAU_GUID@@PEAPEAVEncoderParameters@Gdiplus@@@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x18043103C (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?_GetEncoderList@CEncoderInfo@@IEAAJXZ @ 0x180119510 (-_GetEncoderList@CEncoderInfo@@IEAAJXZ.c)
 */

__int64 __fastcall CEncoderInfo::_GetEncoderFromFormat(CEncoderInfo *this, const struct _GUID *a2, struct _GUID *a3)
{
  int EncoderList; // r9d
  unsigned int i; // r10d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax

  EncoderList = CEncoderInfo::_GetEncoderList(this);
  if ( EncoderList >= 0 )
  {
    EncoderList = -2147467259;
    for ( i = 0; i != *((_DWORD *)this + 2); ++i )
    {
      v8 = *((_QWORD *)this + 2);
      v9 = 104LL * i;
      v10 = *(_QWORD *)(v9 + v8 + 16) - *(_QWORD *)&a2->Data1;
      if ( !v10 )
        v10 = *(_QWORD *)(v9 + v8 + 24) - *(_QWORD *)a2->Data4;
      if ( !v10 )
      {
        if ( a3 )
          *a3 = *(struct _GUID *)(v9 + v8);
        return 0;
      }
    }
  }
  return (unsigned int)EncoderList;
}
