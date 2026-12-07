/*
 * XREFs of ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 * Callers:
 *     NtGdiEngAlphaBlend
 *     NtGdiEngBitBlt
 *     NtGdiEngCheckAbort
 *     NtGdiEngCopyBits
 *     NtGdiEngEraseSurface
 *     NtGdiEngFillPath
 *     NtGdiEngGradientFill
 *     NtGdiEngLineTo
 *     NtGdiEngPaint
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 *     NtGdiEngTransparentBlt
 *     NtGdiPATHOBJ_vEnumStartClipLines
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ?GetLockedSURFOBJ@UMPDSURFOBJ@@AEAAPEAU_SURFOBJ@@PEAU2@@Z
 *     ?ValidateAndReferencePDEV@@YA_NPEAUHDEV__@@@Z
 *     _tlgKeywordOn
 */

UMPDSURFOBJ *__fastcall UMPDSURFOBJ::UMPDSURFOBJ(UMPDSURFOBJ *this, struct _SURFOBJ *a2, struct _SURFOBJ **a3)
{
  struct _SURFOBJ *LockedSURFOBJ; // rax
  int v5; // ecx
  HDEV hdev; // rdi
  char v7; // al
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12[5]; // [rsp+40h] [rbp-28h] BYREF
  int v13; // [rsp+70h] [rbp+8h] BYREF
  int v14; // [rsp+78h] [rbp+10h] BYREF
  int v15; // [rsp+88h] [rbp+20h] BYREF

  *((_QWORD *)this + 2) = 0LL;
  LockedSURFOBJ = a2;
  *((_DWORD *)this + 14) = 0;
  *(_QWORD *)this = a2;
  if ( !a2
    || (a2 == a3[11]
      ? (LockedSURFOBJ = a3[10])
      : a2 == a3[13]
      ? (LockedSURFOBJ = a3[12])
      : a2 == a3[15]
      ? (LockedSURFOBJ = a3[14])
      : (LockedSURFOBJ = 0LL),
        (*(_QWORD *)this = LockedSURFOBJ) != 0LL
     || (LockedSURFOBJ = UMPDSURFOBJ::GetLockedSURFOBJ(this, a2), *(_QWORD *)this = LockedSURFOBJ,
                                                                  v5 = 1,
                                                                  !LockedSURFOBJ)) )
  {
    v5 = 0;
  }
  *((_DWORD *)this + 2) = v5;
  if ( LockedSURFOBJ )
  {
    hdev = LockedSURFOBJ->hdev;
    if ( hdev )
    {
      v7 = ValidateAndReferencePDEV((Gre::Base *)LockedSURFOBJ->hdev);
    }
    else
    {
      v7 = LockedSURFOBJ->iType == 0;
    }
    if ( v7 )
    {
      *((_QWORD *)this + 2) = hdev;
      if ( !*((_DWORD *)this + 14) )
      {
        PushThreadGuardedObject((__int64)this + 24, (__int64)this, (__int64)UMPDSURFOBJ::Cleanup);
        *((_DWORD *)this + 14) = 1;
      }
    }
    else
    {
      if ( *((_DWORD *)this + 2) )
      {
        EngUnlockSurface(*(SURFOBJ **)this);
        *((_DWORD *)this + 2) = 0;
      }
      *(_QWORD *)this = 0LL;
      if ( (unsigned int)dword_1403BFC98 > 5 && tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
      {
        v13 = 0;
        v12[0] = 0x1000000LL;
        v15 = 80611;
        v14 = (hdev != 0LL) + 1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v9,
          byte_14038E5D2,
          v10,
          v11,
          (__int64)&v15,
          (__int64)v12,
          (__int64)&v14,
          (__int64)&v13);
      }
    }
  }
  return this;
}
