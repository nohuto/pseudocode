/*
 * XREFs of ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18005F5B8
 * Callers:
 *     ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18005F3A0 (-PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800232D0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005F940 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBan.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18005F9A8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolic.c)
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x18005FA8C (--0CGITRegistrationList@@QEAA@XZ.c)
 *     DSA_Create @ 0x18009A000 (DSA_Create.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutManager::_Initialize(CLayoutManager *this, struct IServiceProvider *a2, __int64 a3)
{
  IServiceProvider_vtbl *v5; // rax
  int v6; // edi
  __int64 v7; // r8
  unsigned int v8; // esi
  int *v9; // r14
  __int64 v10; // r15
  int v11; // edi
  Microsoft::WRL::FtmBase *v12; // rax
  Microsoft::WRL::FtmBase *v13; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v14; // rcx
  HDSA v15; // rax
  void (__fastcall *v16)(Microsoft::WRL::FtmBase *); // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rdx
  __int64 v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v25[16]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Initialize_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  v5 = a2->__vftable;
  v24 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v5->QueryService)(
         a2,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &v24);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v24 + 72LL))(v24, (char *)this + 176);
    if ( v6 >= 0 )
    {
      v8 = 0;
      v9 = dword_180418110;
      v10 = 0LL;
      do
      {
        if ( v8 >= 0xD )
          break;
        v11 = *v9;
        v23 = 0LL;
        v12 = (Microsoft::WRL::FtmBase *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
        v13 = v12;
        if ( v12 )
        {
          Microsoft::WRL::FtmBase::FtmBase(v12);
          v14 = Microsoft::WRL::Details::ModuleBase::module_;
          *((_QWORD *)v13 + 4) = &IBandWorkArea::`vftable';
          *(_QWORD *)v13 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IBandWorkArea>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          *((_QWORD *)v13 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IBandWorkArea>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          *((_DWORD *)v13 + 11) = 1;
          if ( v14 )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v14 + 8LL))(v14);
          *((_DWORD *)v13 + 12) = v11;
          *(_QWORD *)v13 = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          *((_QWORD *)v13 + 4) = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          *((_QWORD *)v13 + 7) = 0LL;
          *((_QWORD *)v13 + 8) = 0LL;
          *((_BYTE *)v13 + 104) = 0;
          *((_QWORD *)v13 + 14) = 0LL;
          CGITRegistrationList::CGITRegistrationList((Microsoft::WRL::FtmBase *)((char *)v13 + 120));
          CGITRegistrationList::CGITRegistrationList((Microsoft::WRL::FtmBase *)((char *)v13 + 168));
          CGITRegistrationList::CGITRegistrationList((Microsoft::WRL::FtmBase *)((char *)v13 + 216));
          *((_QWORD *)v13 + 8) = 0LL;
          *((_QWORD *)v13 + 14) = 0LL;
          SetRectEmpty((LPRECT)((char *)v13 + 72));
          SetRectEmpty((LPRECT)((char *)v13 + 88));
          v15 = g_pfn_DSA_Create(4, 1);
          *((_QWORD *)v13 + 7) = v15;
          if ( v15 )
            v6 = (**(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, __int64 *))v13)(
                   v13,
                   &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92,
                   &v23);
          else
            v6 = -2147024882;
          v16 = *(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v13 + 16LL);
          if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::Release(v13);
          else
            v16(v13);
          if ( v6 >= 0 )
          {
            v17 = 0LL;
            while ( v17 < 19 )
            {
              if ( dword_180418110[v17 + 1 + v10] )
                v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23);
              else
                v17 = 19LL;
              ++v17;
              if ( v6 < 0 )
                goto LABEL_29;
            }
            LOBYTE(v7) = 1;
            (*(void (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v23 + 40LL))(v23, (char *)this + 176, v7);
            v6 = 0;
            v20 = *((_QWORD *)this + 17);
            if ( v20 != *((_QWORD *)this + 19)
              || (v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IBandWorkArea>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBandWorkArea>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBandWorkArea>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBandWorkArea>>>::_EnsureCapacity(
                         (char *)this + 128,
                         v20 + 1),
                  v6 >= 0) )
            {
              v22 = (_QWORD *)(*((_QWORD *)this + 16) + 8 * (*((_QWORD *)this + 17))++);
              if ( v22 )
              {
                *v22 = v23;
                if ( v23 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
              }
            }
          }
        }
        else
        {
          v6 = -2147024882;
        }
LABEL_29:
        v21 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        ++v8;
        v9 += 20;
        v10 += 20LL;
      }
      while ( v6 >= 0 );
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Initialize_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  v18 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v6;
}
