/*
 * XREFs of ?SnapshotDisplaySet@CDisplayChange@@CAXAEBVCDWMDisplaySet@@AEAV?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@PEAPEBVCDisplay@@@Z
 * Callers:
 *     ??0CDisplayChange@@QEAA@PEBVCDWMDisplaySet@@0AEBV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@0@@Z
 *     ??$_Emplace_reallocate@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@1@QEAV21@$$QEAV21@@Z
 *     ??$_Reallocate@$0A@@?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@AEAAXAEA_K@Z
 *     ??1?$com_ptr_t@$$CBVCDWMDisplay@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@I@Z
 *     ?GetPrimaryDisplay@CDWMDisplaySet@@QEBAJPEAPEBVCDWMDisplay@@@Z
 *     ?GetRotationAngle@CDWMDisplay@@QEBAHXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayChange::SnapshotDisplaySet(CDWMDisplaySet *this, __int64 a2, _QWORD *a3)
{
  const struct std::nothrow_t *v6; // rdx
  int PrimaryDisplay; // eax
  unsigned __int64 v8; // rbp
  unsigned int i; // edi
  const struct CDWMDisplay *v10; // rsi
  const struct std::nothrow_t *v11; // rdx
  char *v12; // rax
  int RotationAngle; // eax
  unsigned __int64 v14; // r8
  void **v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v18; // [rsp+50h] [rbp+8h] BYREF
  struct CDWMDisplay *v19; // [rsp+58h] [rbp+10h] BYREF

  v6 = *(const struct std::nothrow_t **)(a2 + 8);
  if ( *(const struct std::nothrow_t **)a2 != v6 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CDisplay>>>(*(void ***)a2, v6);
    *(_QWORD *)(a2 + 8) = *(_QWORD *)a2;
  }
  *a3 = 0LL;
  v19 = 0LL;
  PrimaryDisplay = CDWMDisplaySet::GetPrimaryDisplay(this, &v19);
  if ( PrimaryDisplay < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      67LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaychange.cpp",
      (const char *)(unsigned int)PrimaryDisplay);
  }
  v8 = *((unsigned int *)this + 16);
  v18 = v8;
  if ( v8 > (__int64)(*(_QWORD *)(a2 + 16) - *(_QWORD *)a2) >> 3 )
  {
    std::vector<std::unique_ptr<CDisplay>>::_Reallocate<0>((void ***)a2, &v18);
  }
  for ( i = 0; i < (unsigned int)v8; ++i )
  {
    v10 = CDWMDisplaySet::DisplayNoRef(this, i);
    v12 = (char *)operator new[](0x38uLL, v11);
    if ( v12 )
    {
      *(_QWORD *)v12 = 0LL;
      *(_OWORD *)(v12 + 8) = *(_OWORD *)((char *)v10 + 56);
      *((_DWORD *)v12 + 6) = *((_DWORD *)v10 + 10);
      *((_DWORD *)v12 + 7) = *((_DWORD *)v10 + 11);
      *((_DWORD *)v12 + 8) = *((_DWORD *)v10 + 12);
      *((_DWORD *)v12 + 9) = *((_DWORD *)v10 + 13);
      *((_DWORD *)v12 + 10) = *((_DWORD *)v10 + 62);
      RotationAngle = CDWMDisplay::GetRotationAngle(v10);
      *(_DWORD *)(v14 + 44) = RotationAngle;
      *(_BYTE *)(v14 + 48) = *((_BYTE *)v10 + 288);
    }
    else
    {
      v14 = 0LL;
    }
    v18 = v14;
    v15 = *(void ***)(a2 + 8);
    if ( v15 == *(void ***)(a2 + 16) )
    {
      std::vector<std::unique_ptr<CDisplay>>::_Emplace_reallocate<std::unique_ptr<CDisplay>>(a2, v15, (void **)&v18);
    }
    else
    {
      v18 = 0LL;
      *v15 = (void *)v14;
      *(_QWORD *)(a2 + 8) += 8LL;
    }
    std::unique_ptr<CDisplay>::~unique_ptr<CDisplay>((void **)&v18, (const struct std::nothrow_t *)v15);
    if ( v10 == v19 )
    {
      *a3 = *(_QWORD *)(*(_QWORD *)(a2 + 8) - 8LL);
    }
  }
  return wil::com_ptr_t<CDWMDisplay const,wil::err_returncode_policy>::~com_ptr_t<CDWMDisplay const,wil::err_returncode_policy>(&v19);
}
