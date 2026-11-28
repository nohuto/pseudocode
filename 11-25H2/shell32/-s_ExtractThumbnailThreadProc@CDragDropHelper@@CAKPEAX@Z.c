/*
 * XREFs of ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1800F5AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180023574 (-SHCoInitialize@@YAJXZ.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18004B98C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1800CE26C (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z @ 0x1800F5E84 (-s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800F5FB4 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x18019638C (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F2194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18021C74C (-CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?ComputeDragImage@CDragDropHelper@@CAJPEAX@Z @ 0x18028BC34 (-ComputeDragImage@CDragDropHelper@@CAJPEAX@Z.c)
 *     ?_GetComputedDragImageCF@@YAGXZ @ 0x18028F9A4 (-_GetComputedDragImageCF@@YAGXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136946@@@details@wil@@QEAA_NXZ @ 0x180290058 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136946@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@QEAA_NXZ @ 0x1802901E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_611.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDragDropHelper::s_ExtractThumbnailThreadProc(struct tagSIZE *hMem, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  HRESULT v6; // eax
  IStream *v7; // rcx
  HRESULT v8; // r12d
  HDC CompatibleDC; // rax
  HDC v10; // rbx
  struct tagSIZE *v11; // r14
  HGDIOBJ v12; // r15
  HGDIOBJ v13; // rsi
  int v14; // edx
  int v15; // r8d
  LONG cy; // eax
  int v17; // r9d
  int cx; // ecx
  __int16 ComputedDragImageCF; // ax
  unsigned int DWORD; // eax
  unsigned __int16 v21; // ax
  unsigned __int16 IsComputingImageCF; // ax
  unsigned __int16 v23; // ax
  struct _GUID *v25; // [rsp+20h] [rbp-39h]
  unsigned int v26; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  HGDIOBJ h; // [rsp+40h] [rbp-19h] BYREF
  void *v29; // [rsp+48h] [rbp-11h] BYREF
  void *v30; // [rsp+50h] [rbp-9h] BYREF
  int v31; // [rsp+58h] [rbp-1h] BYREF
  int v32; // [rsp+60h] [rbp+7h] BYREF
  int v33; // [rsp+64h] [rbp+Bh]
  int v34; // [rsp+68h] [rbp+Fh]
  LONG v35; // [rsp+6Ch] [rbp+13h]
  struct _GUID v36; // [rsp+70h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)hMem,
      &Shell32_DragDropHelper_ExtractThumbnail_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v36);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
  {
    CDragDropHelper::ComputeDragImage(hMem);
  }
  else
  {
    v6 = SHCoInitialize();
    v7 = (IStream *)*hMem;
    ppv = 0LL;
    v8 = v6;
    CoGetInterfaceAndReleaseStream(v7, &GUID_0000010e_0000_0000_c000_000000000046, &ppv);
    *hMem = 0LL;
    if ( ppv )
    {
      CompatibleDC = CreateCompatibleDC(0LL);
      v10 = CompatibleDC;
      if ( CompatibleDC )
      {
        v30 = 0LL;
        v11 = hMem + 1;
        h = 0LL;
        if ( Create32BitHBITMAP(CompatibleDC, hMem + 1, &v30, (HBITMAP *)&h) >= 0 )
        {
          v12 = h;
          v13 = SelectObject(v10, h);
          memset_0(v30, 0, 4LL * hMem[1].cy * v11->cx);
          h = 0LL;
          if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &h) >= 0 )
          {
            v31 = 0;
            if ( (*(int (__fastcall **)(HGDIOBJ, int *))(*(_QWORD *)h + 56LL))(h, &v31) >= 0 )
            {
              cy = hMem[1].cy;
              v17 = 4;
              v32 = 0;
              v33 = 0;
              v29 = 0LL;
              cx = v11->cx;
              if ( (unsigned int)v31 < 4 )
                v17 = v31;
              v35 = cy;
              v34 = cx;
              if ( CItemThumbnail_CreateSingleImageInstance(cx, v14, v15, v17, v25, &v29) >= 0 )
              {
                v26 = 0;
                CDragDropHelper::s_DetermineThumbnailFlags((struct IShellItemArray *)h, (enum ITSIF *)&v26);
                if ( (*(int (__fastcall **)(void *, HGDIOBJ, _QWORD))(*(_QWORD *)v29 + 32LL))(v29, h, v26) >= 0 )
                {
                  v36 = 0LL;
                  if ( (*(int (__fastcall **)(void *, int *, struct _GUID *))(*(_QWORD *)v29 + 56LL))(v29, &v32, &v36) >= 0 )
                  {
                    v33 = v35 + *(_DWORD *)&v36.Data2 - *(_DWORD *)&v36.Data4[4];
                    v32 += (signed int)(v34 + v36.Data1 - *(_DWORD *)v36.Data4 - v32) / 2;
                  }
                  if ( (*(int (__fastcall **)(void *, HDC, int *, _QWORD))(*(_QWORD *)v29 + 64LL))(v29, v10, &v32, 0LL) >= 0 )
                  {
                    ComputedDragImageCF = _GetComputedDragImageCF();
                    DWORD = DataObj_GetDWORD((struct IDataObject *)ppv, ComputedDragImageCF, 0);
                    if ( DWORD )
                      DeleteObject((HGDIOBJ)DWORD);
                    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136946>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136946>::GetImpl'::`2'::impl) )
                    {
                      SelectObject(v10, v13);
                      v13 = 0LL;
                    }
                    v21 = _GetComputedDragImageCF();
                    DataObj_SetDWORDOpt((struct IDataObject *)ppv, v21, (int)v12);
                    v12 = 0LL;
                    IsComputingImageCF = _GetIsComputingImageCF();
                    DataObj_SetDWORDOpt((struct IDataObject *)ppv, IsComputingImageCF, 0);
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
              }
            }
            (*(void (__fastcall **)(HGDIOBJ))(*(_QWORD *)h + 16LL))(h);
          }
          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136946>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136946>::GetImpl'::`2'::impl)
            || v13 )
          {
            SelectObject(v10, v13);
          }
          if ( v12 )
            DeleteObject(v12);
        }
        DeleteDC(v10);
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::GetImpl'::`2'::impl) )
      {
        v23 = _GetIsComputingImageCF();
        DataObj_SetDWORDOpt((struct IDataObject *)ppv, v23, 0);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !v8 )
      CoUninitialize();
    LocalFree(hMem);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &Shell32_DragDropHelper_ExtractThumbnail_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v36);
  return 0LL;
}
