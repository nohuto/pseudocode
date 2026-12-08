/*
 * XREFs of ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______
 *     DPA_Create
 *     DPA_Destroy
 *     DPA_DestroyCallback
 *     DPA_InsertPtr
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CIconSizeCommand::EnumSubCommands(CIconSizeCommand *this, struct IEnumExplorerCommand **a2)
{
  int InstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand; // edi
  char *v5; // r15
  unsigned int v6; // r14d
  __m128i *v7; // rsi
  __m128i v8; // xmm6
  __m128i v9; // xmm7
  CObjectWithSite *v10; // rax
  __int64 v11; // rdx
  CObjectWithSite *v12; // rbx
  void *v13; // rcx
  void *p; // [rsp+30h] [rbp-40h] BYREF
  HDPA hdpa; // [rsp+38h] [rbp-38h] BYREF

  hdpa = DPA_Create(8);
  if ( hdpa )
  {
    InstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand = 0;
    v5 = (char *)this - 16;
    v6 = 0;
    v7 = (__m128i *)&unk_180615660;
    while ( 1 )
    {
      if ( InstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand < 0 )
      {
        goto LABEL_20;
      }
      v8 = *v7;
      v9 = v7[1];
      p = 0LL;
      v10 = (CObjectWithSite *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v10;
      if ( v10 )
      {
        CObjectWithSite::CObjectWithSite(v10);
        *(_QWORD *)v12 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
        *((_QWORD *)v12 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
        *((_DWORD *)v12 + 6) = 0;
        *(_OWORD *)((char *)v12 + 28) = *(_OWORD *)*(_OWORD *)&_mm_srli_si128(v9, 8);
        *((_DWORD *)v12 + 11) = _mm_cvtsi128_si32(v8);
        *((_DWORD *)v12 + 12) = 0;
        *((_QWORD *)v12 + 7) = L"shell32.dll";
        *((_DWORD *)v12 + 16) = _mm_cvtsi128_si32(_mm_srli_si128(v8, 4));
        *((_DWORD *)v12 + 17) = 0;
        *((_DWORD *)v12 + 18) = 0;
        *((_DWORD *)v12 + 19) = 0;
        *(_QWORD *)v12 = &CSelectIconSizeCommand::`vftable'{for `CObjectWithSite'};
        *((_QWORD *)v12 + 2) = &CSelectIconSizeCommand::`vftable'{for `IExplorerCommand2'};
        *((_DWORD *)v12 + 20) = _mm_cvtsi128_si32(_mm_srli_si128(v8, 8));
        *((_DWORD *)v12 + 21) = _mm_cvtsi128_si32(_mm_srli_si128(v8, 12));
        *((_DWORD *)v12 + 22) = _mm_cvtsi128_si32(v9);
        *((_QWORD *)v12 + 12) = v5;
        if ( v5 )
        {
          (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
        }
      }
      else
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        (*(void (__fastcall **)(CObjectWithSite *))(*(_QWORD *)v12 + 8LL))(v12);
        InstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand = (**(__int64 (__fastcall ***)(CObjectWithSite *, GUID *, void **))v12)(v12, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &p);
      }
      else
      {
        InstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand = -2147024882;
      }
      if ( v12 )
      {
        (*(void (__fastcall **)(CObjectWithSite *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      if ( InstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand >= 0 )
      {
        if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, p) != -1 )
        {
          InstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand = 0;
          v13 = 0LL;
          p = 0LL;
          goto LABEL_15;
        }
        InstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand = -2147024882;
      }
      v13 = p;
LABEL_15:
      if ( v13 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      ++v6;
      v7 += 2;
      if ( v6 >= 8 )
      {
        if ( InstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand >= 0 )
        {
          p = &hdpa;
          InstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______((__int64 **)&p, v11, a2);
        }
        goto LABEL_20;
      }
    }
  }
  InstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand = -2147024882;
LABEL_20:
  if ( hdpa )
  {
    DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    hdpa = 0LL;
    DPA_Destroy(0LL);
  }
  return (unsigned int)InstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand;
}
