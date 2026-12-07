/*
 * XREFs of ?SetOffset@CVisual@@QEAAXMMM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@CVisual@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?GetProcessAttributionNoRef@CResource@@UEBAPEAVCProcessAttribution@@XZ
 *     ?GetProcessAttributionNoRef@CWindowNode@@UEBAPEAVCProcessAttribution@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CCachedVisualImage@@MEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CCaptureRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CVisualSurface@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CVisual::SetOffset(CVisual *this, double a2, double a3, float a4)
{
  float v4; // xmm0_4
  CVisual *v5; // rbx
  _QWORD *v6; // rsi
  __int64 v7; // rax
  unsigned int v8; // edi
  __int64 (__fastcall *v9)(CResource *, unsigned int, CMaskBrush *); // r9
  __int64 (__fastcall *v10)(CResource *, unsigned int, CMaskBrush *); // rdx
  __int64 (__fastcall *v11)(__int64, __int64, __int64); // r8
  struct CProcessAttribution *(__fastcall *v12)(CWindowNode *); // rax
  struct CProcessAttribution *ProcessAttributionNoRef; // rax
  struct CProcessAttribution *v14; // r14
  __int64 v15; // rsi
  __int64 v16; // rax
  struct CProcessAttribution *(__fastcall *v17)(CWindowNode *); // rax
  struct CProcessAttribution *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rsi
  _RTL_GENERIC_TABLE *v23; // rcx
  __int64 v24; // r14
  unsigned __int64 v25; // rcx
  __int64 v26; // r14
  unsigned __int64 v27; // r12
  __int64 v28; // r13
  __int64 v29; // r15
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  CResource *v32; // rcx
  void (__fastcall *v33)(CResource *, _QWORD, __int64); // rax
  __int64 v34; // rdx
  unsigned __int64 v35; // r15
  __int64 v36; // r12
  __int64 v37; // r14
  unsigned __int64 Count; // rax
  CResource *v39; // rcx
  void (__fastcall *v40)(CResource *, _QWORD, CVisual *); // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned int v43; // edx
  signed __int32 v44; // eax
  signed __int32 v45; // r9d
  __int64 v46; // rax
  __int64 v47; // [rsp+28h] [rbp-79h]
  __int64 v48; // [rsp+38h] [rbp-69h]
  struct CProcessAttribution *v49; // [rsp+48h] [rbp-59h]
  CVisual *v50; // [rsp+58h] [rbp-49h] BYREF
  float v51; // [rsp+60h] [rbp-41h]
  _QWORD v52[2]; // [rsp+68h] [rbp-39h] BYREF
  int Buffer; // [rsp+78h] [rbp-29h] BYREF
  __int128 v54; // [rsp+80h] [rbp-21h] BYREF
  __int64 v55; // [rsp+90h] [rbp-11h]
  int v56; // [rsp+98h] [rbp-9h]

  v4 = *((float *)this + 29);
  v5 = this;
  v50 = this;
  if ( v4 != *(float *)&a2 || *((float *)this + 30) != *(float *)&a3 || *((float *)this + 31) != a4 )
  {
    v6 = (_QWORD *)((char *)this + 32);
    *((_DWORD *)this + 29) = LODWORD(a2);
    *((_DWORD *)this + 30) = LODWORD(a3);
    *((float *)this + 31) = a4;
    v7 = *((_QWORD *)this + 4);
    if ( (v7 & 2) != 0 )
    {
      v7 = *(_QWORD *)(v7 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      LODWORD(v7) = v7 & 1;
    }
    v8 = 0;
    v9 = CVisualSurface::NotifyOnChanged;
    v10 = CCachedVisualImage::NotifyOnChanged;
    v11 = CCaptureRenderTarget::NotifyOnChanged;
    if ( (_DWORD)v7 )
    {
      v35 = 0LL;
      v36 = (unsigned int)v7;
      v37 = 16LL;
      do
      {
        Count = CPtrArray<CVisual>::GetCount(v6);
        if ( v35 >= Count )
        {
          v39 = 0LL;
        }
        else if ( Count == 1 )
        {
          v39 = (CResource *)(*v6 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        else
        {
          _mm_lfence();
          v39 = *(CResource **)((*v6 & 0xFFFFFFFFFFFFFFFCuLL) + v37);
        }
        if ( v39 != *((CResource **)v5 + 11) )
        {
          v40 = *(void (__fastcall **)(CResource *, _QWORD, CVisual *))(*(_QWORD *)v39 + 80LL);
          if ( (char *)v40 == (char *)v9 )
          {
            CVisualSurface::NotifyOnChanged(v39, 0, v5);
          }
          else if ( (char *)v40 == (char *)v10 )
          {
            CCachedVisualImage::NotifyOnChanged(v39, 0, v5);
          }
          else if ( (char *)v40 == (char *)v11 )
          {
            CCaptureRenderTarget::NotifyOnChanged((__int64)v39, 0LL, (__int64)v5);
          }
          else
          {
            v40(v39, 0LL, v5);
          }
          v9 = CVisualSurface::NotifyOnChanged;
          v11 = CCaptureRenderTarget::NotifyOnChanged;
          v10 = CCachedVisualImage::NotifyOnChanged;
        }
        ++v35;
        v37 += 8LL;
        --v36;
      }
      while ( v36 );
    }
    v12 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)v5 + 160LL);
    if ( v12 == CResource::GetProcessAttributionNoRef )
    {
      ProcessAttributionNoRef = CResource::GetProcessAttributionNoRef(v5);
    }
    else if ( v12 == CWindowNode::GetProcessAttributionNoRef )
    {
      ProcessAttributionNoRef = CWindowNode::GetProcessAttributionNoRef(v5);
    }
    else
    {
      ProcessAttributionNoRef = (struct CProcessAttribution *)((__int64 (__fastcall *)(CVisual *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64), __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *)))v12)(
                                                                v5,
                                                                v10,
                                                                v11,
                                                                v9);
    }
    *((_BYTE *)v5 + 96) |= 0x15u;
    v14 = ProcessAttributionNoRef;
    v49 = ProcessAttributionNoRef;
    if ( ProcessAttributionNoRef )
    {
      ++*((_DWORD *)ProcessAttributionNoRef + 7);
    }
    v15 = *((_QWORD *)v5 + 11);
    if ( (*((_BYTE *)v5 + 106) & 0x40) != 0 )
    {
      do
      {
        if ( !v15 || (*(_BYTE *)(v15 + 96) & 0x91) == 0x91 )
        {
          break;
        }
        *(_BYTE *)(v15 + 96) |= 0x91u;
        v16 = *(_QWORD *)(v15 + 32);
        if ( (v16 & 2) != 0 )
        {
          v16 = *(_QWORD *)(v16 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        else
        {
          LODWORD(v16) = v16 & 1;
        }
        if ( (_DWORD)v16 )
        {
          v27 = 0LL;
          v28 = (unsigned int)v16;
          v29 = 16LL;
          do
          {
            v30 = *(_QWORD *)(v15 + 32);
            if ( (v30 & 2) != 0 )
            {
              v31 = *(_QWORD *)(v30 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            else
            {
              v31 = *(_QWORD *)(v15 + 32) & 1LL;
            }
            if ( v27 >= v31 )
            {
              v32 = 0LL;
            }
            else if ( v31 == 1 )
            {
              v32 = (CResource *)(v30 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            else
            {
              _mm_lfence();
              v32 = *(CResource **)((*(_QWORD *)(v15 + 32) & 0xFFFFFFFFFFFFFFFCuLL) + v29);
            }
            if ( v32 != *(CResource **)(v15 + 88) )
            {
              v33 = *(void (__fastcall **)(CResource *, _QWORD, __int64))(*(_QWORD *)v32 + 80LL);
              if ( (char *)v33 == (char *)CVisualSurface::NotifyOnChanged )
              {
                CVisualSurface::NotifyOnChanged(v32, 0, (CMaskBrush *)v15);
              }
              else if ( (char *)v33 == (char *)CCachedVisualImage::NotifyOnChanged )
              {
                CCachedVisualImage::NotifyOnChanged(v32, 0, (CMaskBrush *)v15);
              }
              else if ( (char *)v33 == (char *)CCaptureRenderTarget::NotifyOnChanged )
              {
                CCaptureRenderTarget::NotifyOnChanged((__int64)v32, 0LL, v15);
              }
              else
              {
                v33(v32, 0LL, v15);
              }
            }
            ++v27;
            v29 += 8LL;
            --v28;
          }
          while ( v28 );
          v14 = v49;
        }
        v17 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)v15 + 160LL);
        if ( v17 == CResource::GetProcessAttributionNoRef )
        {
          v18 = CResource::GetProcessAttributionNoRef((CResource *)v15);
        }
        else if ( v17 == CWindowNode::GetProcessAttributionNoRef )
        {
          v18 = CWindowNode::GetProcessAttributionNoRef((CWindowNode *)v15);
        }
        else
        {
          v18 = v17((CWindowNode *)v15);
        }
        if ( v18 && v14 != v18 )
        {
          ++*((_DWORD *)v18 + 6);
          v14 = v18;
          v49 = v18;
        }
        v19 = v15;
        v15 = *(_QWORD *)(v15 + 88);
      }
      while ( (*(_BYTE *)(v19 + 106) & 0x40) != 0 );
      v5 = v50;
    }
    CVisual::OnOuterTransformChanged(v5);
    v20 = *((_QWORD *)v5 + 7);
    if ( v20 )
    {
      if ( *(_DWORD *)(v20 + 108) )
      {
        if ( *((_DWORD *)v5 + 18) )
        {
          if ( (*((_DWORD *)v5 + 19) & 0x10000000) != 0 )
          {
            v41 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)v5 + 3) + 6432LL) + 72LL))(
                    *(_QWORD *)(*((_QWORD *)v5 + 3) + 6432LL),
                    11LL);
            if ( v41 )
            {
              v42 = *((_QWORD *)v5 + 7);
              if ( v42 )
              {
                v43 = *(_DWORD *)(v42 + 108);
              }
              else
              {
                v43 = 0;
              }
              v52[0] = v43;
              v52[1] = *((unsigned int *)v5 + 18);
              LODWORD(v48) = 28;
              LOWORD(v47) = 3;
              v51 = a4;
              v50 = (CVisual *)_mm_unpacklo_ps(*(__m128 *)&a2, *(__m128 *)&a3).m128_u64[0];
              v44 = CoreUICallSend(v41, (__int64)v52, 2LL, 11LL, v47, (__int64)&unk_180343F58, v48, (__int64)&v50);
              v45 = 0;
              if ( v44 != -2018375675 )
              {
                v45 = v44;
              }
              if ( v45 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0x155u, 0LL);
              }
            }
          }
        }
      }
    }
    v21 = *((_QWORD *)v5 + 3);
    v22 = *(_QWORD *)(v21 + 928);
    if ( v22 == *(_QWORD *)(v21 + 936) )
    {
      v46 = v22 + 1;
      v22 = 1LL;
      if ( v46 )
      {
        v22 = v46;
      }
    }
    v23 = (_RTL_GENERIC_TABLE *)*((_QWORD *)v5 + 6);
    v24 = 0LL;
    if ( v23 )
    {
      v55 = 0LL;
      v56 = 0;
      v54 = 0LL;
      Buffer = 28;
      v24 = (__int64)RtlLookupElementGenericTable(v23, &Buffer);
      DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v54);
    }
    v25 = v24 + 8;
    v26 = -v24;
    if ( (v25 & -(__int64)(v26 != 0)) != 0 )
    {
      if ( *(_DWORD *)((v25 & -(__int64)(v26 != 0)) + 0x18) )
      {
        do
        {
          v34 = v8++;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v25 & -(__int64)(v26 != 0)) + 8 * v34) + 232LL) = v22;
        }
        while ( v8 < *(_DWORD *)((v25 & -(__int64)(v26 != 0)) + 0x18) );
      }
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v5 + 3) + 864LL) + 440LL) |= 2u;
      CComposition::ScheduleCompositionPass(*((CComposition **)v5 + 3), 0, 8u);
    }
  }
}
