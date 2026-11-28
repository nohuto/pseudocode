/*
 * XREFs of ?IsTsf3TableTextProfileSupported@Tsf3OverrideUtil@@YA_NPEBG@Z @ 0x180263794
 * Callers:
 *     ?PatchTsfImeProfileCapabilities@input_profile_settings@@YAIAEAVCMyRegKey@@IPEBG1@Z @ 0x180264468 (-PatchTsfImeProfileCapabilities@input_profile_settings@@YAIAEAVCMyRegKey@@IPEBG1@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800113CC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180011434 (_Init_thread_header.c)
 *     ?IsRunninOnLogonDesktop@Tsf3OverrideUtil@@YA_NXZ @ 0x180183050 (-IsRunninOnLogonDesktop@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?IsRunninOnWinPE@Tsf3OverrideUtil@@YA_NXZ @ 0x180183100 (-IsRunninOnWinPE@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ @ 0x1801831B0 (-IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ.c)
 */

bool __fastcall Tsf3OverrideUtil::IsTsf3TableTextProfileSupported(Tsf3OverrideUtil *this, const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  Tsf3OverrideUtil *v4; // rcx
  Tsf3OverrideUtil *v5; // rcx
  bool IsRunninOnLogonDesktop; // bl
  Tsf3OverrideUtil *v7; // rcx

  v2 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( __TSS0__1__IsTsf3TableTextProfileSupported_Tsf3OverrideUtil__YA_NPEBG_Z_4HA > *(_DWORD *)(v2 + 4) )
  {
    Init_thread_header(&__TSS0__1__IsTsf3TableTextProfileSupported_Tsf3OverrideUtil__YA_NPEBG_Z_4HA);
    if ( __TSS0__1__IsTsf3TableTextProfileSupported_Tsf3OverrideUtil__YA_NPEBG_Z_4HA == -1 )
    {
      `Tsf3OverrideUtil::IsTsf3TableTextProfileSupported'::`2'::isSystemProcess = Tsf3OverrideUtil::IsRunningAsSystem(v4);
      Init_thread_footer(&__TSS0__1__IsTsf3TableTextProfileSupported_Tsf3OverrideUtil__YA_NPEBG_Z_4HA);
    }
  }
  if ( __TSS1__1__IsTsf3TableTextProfileSupported_Tsf3OverrideUtil__YA_NPEBG_Z_4HA > *(_DWORD *)(v2 + 4) )
  {
    Init_thread_header(&__TSS1__1__IsTsf3TableTextProfileSupported_Tsf3OverrideUtil__YA_NPEBG_Z_4HA);
    if ( __TSS1__1__IsTsf3TableTextProfileSupported_Tsf3OverrideUtil__YA_NPEBG_Z_4HA == -1 )
    {
      IsRunninOnLogonDesktop = 0;
      if ( `Tsf3OverrideUtil::IsTsf3TableTextProfileSupported'::`2'::isSystemProcess )
        IsRunninOnLogonDesktop = Tsf3OverrideUtil::IsRunninOnLogonDesktop(v5);
      `Tsf3OverrideUtil::IsTsf3TableTextProfileSupported'::`2'::allowedForLogon = IsRunninOnLogonDesktop;
      Init_thread_footer(&__TSS1__1__IsTsf3TableTextProfileSupported_Tsf3OverrideUtil__YA_NPEBG_Z_4HA);
    }
  }
  if ( __TSS2__1__IsTsf3TableTextProfileSupported_Tsf3OverrideUtil__YA_NPEBG_Z_4HA > *(_DWORD *)(v2 + 4) )
  {
    Init_thread_header(&__TSS2__1__IsTsf3TableTextProfileSupported_Tsf3OverrideUtil__YA_NPEBG_Z_4HA);
    if ( __TSS2__1__IsTsf3TableTextProfileSupported_Tsf3OverrideUtil__YA_NPEBG_Z_4HA == -1 )
    {
      `Tsf3OverrideUtil::IsTsf3TableTextProfileSupported'::`2'::isWinPE = Tsf3OverrideUtil::IsRunninOnWinPE(v7);
      Init_thread_footer(&__TSS2__1__IsTsf3TableTextProfileSupported_Tsf3OverrideUtil__YA_NPEBG_Z_4HA);
    }
  }
  return 0;
}
