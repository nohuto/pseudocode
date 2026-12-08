/*
 * XREFs of ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z
 * Callers:
 *     ?Show@CDropFeedbackItem@@UEAAXXZ
 *     ?Update@CDropFeedbackItem@@UEAAJPEAUIDCompBatchAnimationCallback@@@Z
 * Callees:
 *     ?_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRectType@1@PEAUtagRECT@@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_56efceb929603a68680b7e7e2fb7301f___
 *     DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithPreAndPostCallbacks__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___
 *     DCompThumbnailHelpers::DCompThumbnail_SetRectWithPreAndPostCallbacks__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb___
 *     McTemplateU0ddz_EventWriteTransfer
 *     McTemplateU0qdddd_EventWriteTransfer
 */

__int64 __fastcall CDropFeedbackItem::_Update(__int64 a1, unsigned int a2, __int64 *a3)
{
  ULONG v3; // edi
  int v5; // ecx
  unsigned int v8; // r14d
  int v9; // ecx
  int v10; // ecx
  HWND v11; // rdx
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(__int64, tagPOINT *, _QWORD, _QWORD); // rax
  __int64 v14; // rdx
  unsigned int v15; // eax
  HWND v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _EVENT_DATA_DESCRIPTOR *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // r10d
  int v23; // r8d
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  bool v29; // [rsp+40h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+48h] [rbp-31h] BYREF
  __int128 v31; // [rsp+60h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+70h] [rbp-9h] BYREF
  tagPOINT Points[2]; // [rsp+80h] [rbp+7h] BYREF
  struct tagRECT v34; // [rsp+90h] [rbp+17h] BYREF

  v3 = 0;
  v5 = *(_DWORD *)(a1 + 68);
  v8 = 0;
  if ( !v5 )
  {
    v29 = 0;
    *((_QWORD *)&v31 + 1) = &v29;
    *(_QWORD *)&v31 = a1;
    if ( a2 == 6 )
    {
      v30.Ptr = 0LL;
      Points[0] = (tagPOINT)a1;
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((_EVENT_DATA_DESCRIPTOR *)Points);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      v32.Ptr = a1;
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v32);
      *(_QWORD *)&v31 = a1;
      *((_QWORD *)&v31 + 1) = &v29;
      if ( (int)DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_56efceb929603a68680b7e7e2fb7301f___(
                  &v31,
                  (__int64 *)&v32,
                  (__int64)a3,
                  &v30) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, ULONGLONG))(**(_QWORD **)(a1 + 184) + 128LL))(
          *(_QWORD *)(a1 + 184),
          6LL,
          v30.Ptr);
      }
      v19 = (_EVENT_DATA_DESCRIPTOR *)Points;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 72) & 0x80000) == 0 )
      {
        v22 = *(_DWORD *)(a1 + 140);
        v23 = (*(_DWORD *)(a1 + 152) - *(_DWORD *)(a1 + 144)) / 2
            - (*(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 128)) / 2
            - *(_DWORD *)(a1 + 128)
            + *(_DWORD *)(a1 + 144);
        v24 = (*(_DWORD *)(a1 + 148) - v22) / 2
            - (*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124)) / 2
            - *(_DWORD *)(a1 + 124);
        v29 = v23 * v23 + (v24 + v22) * (v24 + v22) < 10;
        *(_OWORD *)(a1 + 140) = *(_OWORD *)(a1 + 124);
        v32 = 0LL;
        CDropFeedbackItem::_ZoomRect(a1, 1, (struct tagRECT *)&v32);
        v25 = v32.Reserved - HIDWORD(v32.Ptr);
        if ( *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124) != v32.Size - LODWORD(v32.Ptr)
          || *(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 128) != (_DWORD)v25 )
        {
          v3 = 1;
        }
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 32LL))(
          *(_QWORD *)(a1 + 184),
          v25,
          a2,
          0LL);
        Points[0] = (tagPOINT)a1;
        Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((_EVENT_DATA_DESCRIPTOR *)Points);
        v30.Ptr = a1;
        Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v30);
        v26 = *(_QWORD *)(a1 + 184);
        v30.Size = v3;
        DCompThumbnailHelpers::DCompThumbnail_SetRectWithPreAndPostCallbacks__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb___(
          v26,
          (__int64)&v32,
          a2,
          &v31,
          (__int64)&v30,
          a3);
        v34 = 0LL;
        CDropFeedbackItem::_ZoomRect(a1, 0, &v34);
        (*(void (__fastcall **)(_QWORD, struct tagRECT *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 40LL))(
          *(_QWORD *)(a1 + 184),
          &v34,
          a2,
          0LL);
        *(_BYTE *)(a1 + 157) = 1;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          McTemplateU0qdddd_EventWriteTransfer(
            v27,
            &DropFeedbackItem_Update_Info,
            *(unsigned int *)(a1 + 32),
            v32.Ptr,
            SBYTE4(v32.Ptr),
            v32.Size,
            v32.Type);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)Points);
        return v8;
      }
      v30.Ptr = 0LL;
      v32.Ptr = a1;
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v32);
      Points[0] = (tagPOINT)a1;
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((_EVENT_DATA_DESCRIPTOR *)Points);
      v20 = *(_QWORD *)(a1 + 184);
      *((_QWORD *)&v31 + 1) = &v29;
      *(_QWORD *)&v31 = a1;
      DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithPreAndPostCallbacks__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___(
        v20,
        v21,
        a2,
        &v31,
        (__int64 *)Points,
        (__int64)a3);
      v19 = &v32;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    return v8;
  }
  v9 = v5 - 1;
  if ( !v9 )
  {
    goto LABEL_10;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v11 = *(HWND *)(a1 + 192);
      *(_OWORD *)&Points[0].x = *(_OWORD *)(a1 + 76);
      MapWindowPoints(0LL, v11, Points, 2u);
      v12 = *(_QWORD *)(a1 + 184);
      v13 = *(__int64 (__fastcall **)(__int64, tagPOINT *, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL);
      if ( (*(_DWORD *)(a1 + 72) & 0x80000) == 0 )
      {
        v15 = v13(v12, Points, a2, 0LL);
        goto LABEL_9;
      }
      v8 = v13(v12, Points, 0LL, 0LL);
      if ( (v8 & 0x80000000) == 0 )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 32LL))(
                *(_QWORD *)(a1 + 184),
                v14,
                a2,
                0LL);
LABEL_9:
        v8 = v15;
      }
LABEL_10:
      *(_BYTE *)(a1 + 157) = 1;
    }
  }
  else
  {
    v16 = *(HWND *)(a1 + 192);
    *(_OWORD *)&Points[0].x = *(_OWORD *)(a1 + 76);
    MapWindowPoints(0LL, v16, Points, 2u);
    (*(void (__fastcall **)(_QWORD, tagPOINT *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 24LL))(
      *(_QWORD *)(a1 + 184),
      Points,
      0LL,
      0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0ddz_EventWriteTransfer(v18, v17, *(unsigned int *)(a1 + 76), *(_DWORD *)(a1 + 80));
    }
  }
  return v8;
}
