/*
 * XREFs of ?CreateVirtualProtectedOutput@CProtectedOutputController@@UEAAJPEAUIAudioProcessingObject@@PEAPEAUIAudioVirtualProtectedOutput@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CVirtualProtectedOutput@@QEAA@PEAVCProtectedOutputController@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCVirtualProtectedOutput@@QEAAPEAXI@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?NewNode@?$CAtlList@PEAVCVirtualProtectedOutput@@V?$CElementTraits@PEAVCVirtualProtectedOutput@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCVirtualProtectedOutput@@PEAV312@1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall CProtectedOutputController::CreateVirtualProtectedOutput(
        CProtectedOutputController *this,
        struct IAudioProcessingObject *a2,
        struct IAudioVirtualProtectedOutput **a3)
{
  int v5; // ebx
  CVirtualProtectedOutput *v6; // rax
  CVirtualProtectedOutput *v7; // rax
  CVirtualProtectedOutput *v8; // rdi
  __int64 *v9; // rax
  __int64 **v10; // rcx
  struct IAudioVirtualProtectedOutput *v12; // [rsp+50h] [rbp+18h] BYREF
  CVirtualProtectedOutput *v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  if ( !a3 )
  {
    v5 = -2147467261;
    goto LABEL_18;
  }
  *a3 = 0LL;
  if ( !a2 )
  {
    v6 = (CVirtualProtectedOutput *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v7 = CVirtualProtectedOutput::CVirtualProtectedOutput(v6, this);
      v13 = v7;
      v8 = v7;
      if ( v7 )
      {
        v5 = (**(__int64 (__fastcall ***)(CVirtualProtectedOutput *, GUID *, struct IAudioVirtualProtectedOutput **))v7)(
               v7,
               &GUID_562462dd_4f9a_4110_9d6a_c3ca0407ff76,
               &v12);
        if ( v5 >= 0 )
        {
          v9 = ATL::CAtlList<CVirtualProtectedOutput *,ATL::CElementTraits<CVirtualProtectedOutput *>>::NewNode(
                 (__int64)this + 16,
                 (__int64 *)&v13,
                 *((_QWORD *)this + 3));
          v10 = (__int64 **)*((_QWORD *)this + 3);
          if ( v10 )
          {
            *v10 = v9;
          }
          else
          {
            *((_QWORD *)this + 2) = v9;
          }
          *((_QWORD *)this + 3) = v9;
          *a3 = v12;
          return (unsigned int)v5;
        }
        goto LABEL_14;
      }
    }
    else
    {
      v8 = 0LL;
    }
    v5 = -2147024882;
LABEL_14:
    if ( v12 )
    {
      (*(void (__fastcall **)(struct IAudioVirtualProtectedOutput *))(*(_QWORD *)v12 + 16LL))(v12);
      v12 = 0LL;
    }
    if ( v8 )
    {
      CVirtualProtectedOutput::`scalar deleting destructor'(v8);
    }
    goto LABEL_18;
  }
  v5 = -2147024809;
LABEL_18:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_54b82945556c3d10a6b677da0424b62c_Traceguids, v5);
  }
  AudDGTraceLoggingErrorHelper("CProtectedOutputController::CreateVirtualProtectedOutput", 86, v5);
  return (unsigned int)v5;
}
