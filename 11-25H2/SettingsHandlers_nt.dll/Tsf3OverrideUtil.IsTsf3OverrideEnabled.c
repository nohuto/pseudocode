/*
 * XREFs of ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z
 * Callers:
 *     ?get_IsApplicable@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z
 *     ?PatchTsfImeProfileCapabilities@input_profile_settings@@YAIAEAVCMyRegKey@@IPEBG1@Z
 * Callees:
 *     ?IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ
 *     ?IsRunningOnDesktop@Tsf3OverrideUtil@@YA_NXZ
 *     ?IsRunningOnServerSku@Tsf3OverrideUtil@@YA_NXZ
 *     ?IsRunninOnLogonDesktop@Tsf3OverrideUtil@@YA_NXZ
 *     ?IsRunninOnWinPE@Tsf3OverrideUtil@@YA_NXZ
 *     ?IsTsf3OverrideEnabledBySettings@Tsf3OverrideUtil@@YA_NPEBG0@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

char __fastcall Tsf3OverrideUtil::IsTsf3OverrideEnabled(
        DWORD *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  char v3; // bl
  const unsigned __int16 *v4; // r8
  __int64 v7; // rdi
  Tsf3OverrideUtil *v8; // rcx
  Tsf3OverrideUtil *v9; // rcx
  bool v10; // zf
  char v11; // al
  Tsf3OverrideUtil *v12; // rcx
  Tsf3OverrideUtil *v13; // rcx
  Tsf3OverrideUtil *v14; // rcx

  v3 = 0;
  v4 = (const unsigned __int16 *)(unsigned int)tls_index;
  v7 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( __TSS0__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&__TSS0__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    if ( __TSS0__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA == -1 )
    {
      `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isSystemProcess = Tsf3OverrideUtil::IsRunningAsSystem(v8);
      Init_thread_footer(&__TSS0__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    }
  }
  if ( __TSS1__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&__TSS1__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    if ( __TSS1__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA == -1 )
    {
      if ( !`Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isSystemProcess
        || (v10 = !Tsf3OverrideUtil::IsRunninOnLogonDesktop(v9), v11 = 1, v10) )
      {
        v11 = 0;
      }
      `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::allowedForLogon = v11;
      Init_thread_footer(&__TSS1__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    }
  }
  if ( __TSS2__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&__TSS2__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    if ( __TSS2__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA == -1 )
    {
      `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isDesktop = Tsf3OverrideUtil::IsRunningOnDesktop(v12);
      Init_thread_footer(&__TSS2__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    }
  }
  if ( __TSS3__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&__TSS3__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    if ( __TSS3__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA == -1 )
    {
      `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isServer = Tsf3OverrideUtil::IsRunningOnServerSku(v13);
      Init_thread_footer(&__TSS3__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    }
  }
  if ( __TSS4__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&__TSS4__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    if ( __TSS4__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA == -1 )
    {
      `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isWinPE = Tsf3OverrideUtil::IsRunninOnWinPE(v14);
      Init_thread_footer(&__TSS4__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    }
  }
  if ( !`Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isDesktop
    && !`Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isServer
    || `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isWinPE )
  {
    return 1;
  }
  if ( (!`Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isSystemProcess
     || `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::allowedForLogon)
    && !`Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isServer )
  {
    return Tsf3OverrideUtil::IsTsf3OverrideEnabledBySettings(this, a2, v4);
  }
  return v3;
}
