/*
 * XREFs of ?PullNewPerFrameData@CSynchronousSuperWetInk@@AEAAXIPEA_N@Z
 * Callers:
 *     ?Draw@CSynchronousSuperWetInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?LookupPerFrameData@CSynchronousSuperWetInk@@AEAAJIPEAV?$shared_ptr@$$BY0A@E@std@@@Z
 * Callees:
 *     ??$_Try_emplace@AEB_K$$V@?$map@_KV?$shared_ptr@$$BY0A@E@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@PEAX@std@@_N@1@AEB_K@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$_Temporary_owner_del@PEAEU?$default_delete@$$BY0A@E@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InkPerFrameDataSizeCheck@@@details@wil@@QEAA_NXZ
 *     ?_Clear_and_reserve_geometric@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?clear@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@$$BY0A@E@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?GetLatestLookupId@CSynchronousSuperWetInk@@AEBA_KXZ
 *     ?PopAll@CSharedCircularQueue@@QEBAXV?$span@E$0?0@gsl@@IPEAI1@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     McTemplateU0pxttt_EventWriteTransfer
 *     McTemplateU0xx_EventWriteTransfer
 *     memcpy_0
 *     memset_0
 */

void __fastcall CSynchronousSuperWetInk::PullNewPerFrameData(CSynchronousSuperWetInk *this, int a2, bool *a3)
{
  __int64 v3; // r9
  __int64 *v4; // r14
  char *v6; // rcx
  size_t v7; // rdi
  char *v8; // rbx
  char *v9; // rbx
  size_t v10; // rbx
  __int64 v11; // rdi
  _DWORD *v12; // r12
  unsigned int v13; // r13d
  gsl::details *v14; // rcx
  char IsEnabled; // al
  __int64 v16; // rdx
  unsigned int v17; // ecx
  int v18; // eax
  char v19; // bl
  unsigned __int64 *v20; // rdi
  unsigned __int8 v21; // r12
  unsigned __int64 LatestLookupId; // rax
  bool v23; // cf
  unsigned __int8 v24; // r13
  void *v25; // r13
  std::_Ref_count_base *v26; // rax
  std::_Ref_count_base *v27; // r15
  __int64 *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  bool v31; // sf
  __int64 v32; // [rsp+20h] [rbp-59h]
  __int64 v33; // [rsp+28h] [rbp-51h]
  __int64 v34; // [rsp+30h] [rbp-49h]
  unsigned int Size; // [rsp+40h] [rbp-39h]
  int Size_4; // [rsp+44h] [rbp-35h]
  void *v37; // [rsp+50h] [rbp-29h] BYREF
  __int64 v38; // [rsp+58h] [rbp-21h]
  char v39[16]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v40[2]; // [rsp+70h] [rbp-9h] BYREF
  char v41; // [rsp+80h] [rbp+7h]
  unsigned int v42; // [rsp+E0h] [rbp+67h] BYREF
  int v43; // [rsp+E8h] [rbp+6Fh]
  bool *v44; // [rsp+F0h] [rbp+77h]
  char v45; // [rsp+F8h] [rbp+7Fh] BYREF

  v44 = a3;
  v43 = a2;
  v3 = *((_QWORD *)this + 27);
  v4 = (__int64 *)((char *)this + 264);
  *a3 = 0;
  v6 = (char *)*((_QWORD *)this + 33);
  Size = *(_DWORD *)(v3 + 8);
  v7 = *(_DWORD *)(v3 + 12) * Size;
  if ( v7 <= v4[2] - (__int64)v6 )
  {
    v10 = v4[1] - (_QWORD)v6;
    if ( v7 <= v10 )
    {
      v9 = &v6[v7];
      memset_0(v6, 0, *(_DWORD *)(v3 + 12) * Size);
      goto LABEL_7;
    }
    memset_0(v6, 0, v4[1] - (_QWORD)v6);
    v7 -= v10;
    v8 = (char *)v4[1];
  }
  else
  {
    std::vector<unsigned char>::_Clear_and_reserve_geometric(v4, (unsigned int)v7);
    v8 = (char *)*v4;
  }
  memset_0(v8, 0, v7);
  v9 = &v8[v7];
LABEL_7:
  v42 = 0;
  v4[1] = (__int64)v9;
  v11 = *v4;
  v12 = (_DWORD *)*((_QWORD *)this + 27);
  v13 = *((_DWORD *)this + 60);
  gsl::details::extent_type<-1>::extent_type<-1>(&v37, (__int64)&v9[-*v4]);
  if ( v37 == (void *)-1LL || !v11 && v37 )
  {
    gsl::details::terminate(v14);
    JUMPOUT(0x18000B247LL);
  }
  v38 = v11;
  CSharedCircularQueue::PopAll(v12, (__int64)&v37, v13, &v42, (unsigned int *)this + 60);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_InkPerFrameDataSizeCheck>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InkPerFrameDataSizeCheck>::GetImpl'::`2'::impl);
  v16 = Size;
  if ( !IsEnabled || Size >= 0x18 )
  {
    v17 = Size - 24;
    v18 = v42 - 1;
    Size_4 = v42 - 1;
    if ( (int)(v42 - 1) >= 0 )
    {
      v19 = (char)v44;
      do
      {
        v20 = (unsigned __int64 *)(*v4 + (unsigned int)(v16 * v18));
        if ( *((_DWORD *)v20 + 4) > v17 )
        {
          v24 = 0;
          v21 = 0;
        }
        else
        {
          v21 = 0;
          if ( !*v20 )
          {
            v21 = 1;
            *((_BYTE *)this + 96) = 1;
          }
          LatestLookupId = CSynchronousSuperWetInk::GetLatestLookupId(this);
          v23 = *v20 < LatestLookupId;
          if ( *v20 >= LatestLookupId )
          {
            goto LABEL_20;
          }
          v24 = 1;
          if ( v21 )
          {
            v23 = *v20 < LatestLookupId;
LABEL_20:
            LOBYTE(v42) = !v23;
            v45 = v19;
            v25 = operator new[]((unsigned int)v16);
            v40[0] = v25;
            v40[1] = &v45;
            v26 = (std::_Ref_count_base *)operator new(0x18uLL);
            v27 = v26;
            if ( v26 )
            {
              *((_DWORD *)v26 + 2) = 1;
              *((_DWORD *)v26 + 3) = 1;
              *(_QWORD *)v26 = &std::_Ref_count_resource<unsigned char *,std::default_delete<unsigned char [0]>>::`vftable';
              *((_QWORD *)v26 + 2) = v25;
            }
            else
            {
              v27 = 0LL;
            }
            v37 = v25;
            v38 = (__int64)v27;
            v41 = 0;
            std::_Temporary_owner_del<unsigned char *,std::default_delete<unsigned char [0]>>::~_Temporary_owner_del<unsigned char *,std::default_delete<unsigned char [0]>>((__int64)v40);
            v45 = 1;
            if ( Size )
            {
              if ( v25 )
              {
                memcpy_0(v25, v20, Size);
              }
              else
              {
                *_errno() = 22;
                _invalid_parameter_noinfo();
              }
              v24 = 1;
            }
            else
            {
              v24 = v45;
            }
            v28 = (__int64 *)((char *)this + 224);
            if ( v21 )
            {
              std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<unsigned char [0]>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>>,0>>::clear(v28);
              goto LABEL_32;
            }
            v29 = std::map<unsigned __int64,std::shared_ptr<unsigned char [0]>>::_Try_emplace<unsigned __int64 const &,>(
                    v28,
                    (__int64)v39,
                    v20);
            std::shared_ptr<CRegion>::operator=((_QWORD *)(*(_QWORD *)v29 + 40LL), &v37);
            if ( *v20 == v43 )
            {
LABEL_32:
              std::shared_ptr<CRegion>::operator=((_QWORD *)this + 31, &v37);
            }
            if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
            {
              McTemplateU0xx_EventWriteTransfer(
                v30,
                &EVTDESC_SYNCHRONOUSSUPERWETINK_LOOKUPPERFRAMEDATA_NEW_FROM_GUEST,
                this,
                *v20);
            }
            *v44 = 1;
            if ( v27 )
            {
              std::_Ref_count_base::_Decref(v27);
            }
            if ( (_BYTE)v42 || v21 )
            {
              goto LABEL_43;
            }
          }
        }
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
        {
          LODWORD(v34) = v24;
          LODWORD(v33) = v21;
          LODWORD(v32) = 0;
          McTemplateU0pxttt_EventWriteTransfer(v21, v16, this, *v20, v32, v33, v34);
        }
LABEL_43:
        v16 = Size;
        v31 = Size_4 - 1 < 0;
        v18 = --Size_4;
        v17 = Size - 24;
      }
      while ( !v31 );
    }
  }
}
