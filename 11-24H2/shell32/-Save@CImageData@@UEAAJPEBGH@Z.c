/*
 * XREFs of ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180430180
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180118D40 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180199368 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DiscardEdit@CImageData@@UEAAJXZ @ 0x18042F170 (-DiscardEdit@CImageData@@UEAAJXZ.c)
 *     ?_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z @ 0x1804309A8 (-_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z.c)
 *     ?_MakeTempFile@CImageData@@AEAAJPEAG@Z @ 0x180430BA4 (-_MakeTempFile@CImageData@@AEAAJPEAG@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x180430E74 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x18043103C (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 *     IsSameFile @ 0x1804B4178 (IsSameFile.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageData::Save(CImageData *this, unsigned __int16 *a2)
{
  __int64 v4; // rdx
  HRESULT v5; // edi
  unsigned __int16 *v6; // rdx
  int TempFile; // eax
  int v8; // ebp
  void (__fastcall ***v9)(_QWORD, __int64); // rcx
  __int64 v10; // rdi
  unsigned int v11; // esi
  int v12; // eax
  struct _GUID v14; // [rsp+30h] [rbp-258h] BYREF
  IStream *ppstm; // [rsp+40h] [rbp-248h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-238h] BYREF

  v5 = CImageData::_EnsureImage((CImageData *)((char *)this - 8));
  if ( v5 < 0 )
    return (unsigned int)v5;
  if ( !v4 && !*(_WORD *)(*((_QWORD *)this + 8) + 40LL) )
    return (unsigned int)-2147024773;
  v6 = (unsigned __int16 *)(*((_QWORD *)this + 8) + 40LL);
  v14 = *(struct _GUID *)((char *)this + 136);
  if ( *v6 && (!a2 || !(unsigned int)IsSameFile(a2, v6)) )
  {
    TempFile = CImageData::_MakeTempFile((CImageData *)((char *)this - 8), FileName);
    a2 = FileName;
    v8 = 1;
    goto LABEL_11;
  }
  v8 = 0;
  if ( !*((_QWORD *)this + 21) )
  {
    TempFile = CEncoderInfo::_GetDataFormatFromPath((CImageData *)((char *)this + 24), a2, &v14);
LABEL_11:
    v5 = TempFile;
    if ( TempFile < 0 )
      return (unsigned int)v5;
  }
  ppstm = 0LL;
  v5 = SHCreateStreamOnFileEx(a2, 0x1001u, v8 != 0 ? 0x106 : 0, 1, 0LL, &ppstm);
  if ( v5 < 0 )
    goto LABEL_24;
  v5 = CImageData::_SaveImages((CImageData *)((char *)this - 8), ppstm, &v14);
  ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  if ( v5 < 0 )
    goto LABEL_24;
  if ( !v8 )
    return (unsigned int)v5;
  v5 = CImageData::_ReplaceFile((CImageData *)((char *)this - 8), FileName);
  if ( v5 < 0 )
  {
LABEL_25:
    DeleteFileW(FileName);
    return (unsigned int)v5;
  }
  CImageData::DiscardEdit((CImageData *)((char *)this - 8));
  v9 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 12);
  if ( v9 )
    (**v9)(v9, 1LL);
  v10 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 19) = 0;
  if ( *(_WORD *)(v10 + 40) )
  {
    SafeRelease<IViewSettings>((__int64 *)(v10 + 8));
    if ( *(_DWORD *)(v10 + 560) )
      *(_QWORD *)(v10 + 32) = 0LL;
  }
  v11 = *((_DWORD *)this + 39);
  v12 = CImageData::Decode(
          (CImageData *)((char *)this - 8),
          *((_DWORD *)this + 20),
          *((_DWORD *)this + 21),
          *((_DWORD *)this + 22));
  v5 = v12;
  if ( v11 < *((_DWORD *)this + 38) )
    *((_DWORD *)this + 39) = v11;
  if ( v12 < 0 )
  {
LABEL_24:
    if ( !v8 )
      return (unsigned int)v5;
    goto LABEL_25;
  }
  return (unsigned int)v5;
}
