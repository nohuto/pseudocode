/*
 * XREFs of ?UpdateAudioCaptureStatus@CCaptureNotifier@@AEAAXW4REFERENCE_OPERATION@@K_N1@Z
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCCaptureReference@@@std@@EEAAXXZ
 *     ?AcquireReference@CCaptureNotifier@@QEAA?AV?$shared_ptr@VCCaptureReference@@@std@@K_N0@Z
 * Callees:
 *     ??$_Try_emplace@AEBK$$V@?$map@KUAPPLICATION_REF_DATA@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUAPPLICATION_REF_DATA@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKUAPPLICATION_REF_DATA@@@std@@PEAX@std@@_N@1@AEBK@Z
 *     ?PublishCaptureAudioStatus@CCaptureNotifier@@AEAAXXZ
 */

void __fastcall CCaptureNotifier::UpdateAudioCaptureStatus(
        CCaptureNotifier *a1,
        int a2,
        unsigned int a3,
        char a4,
        char a5)
{
  bool v8; // r14
  bool v9; // bl
  __int64 *v10; // rcx
  _DWORD *v11; // rcx
  const char *v12; // r9
  bool v13; // dl
  int v14; // eax
  int v15; // eax
  bool v16; // zf
  __int64 v17; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = a3;
  v8 = 0;
  v9 = 0;
  v10 = (__int64 *)((char *)a1 + 80);
  try
  {
    v11 = *(_DWORD **)std::map<unsigned long,APPLICATION_REF_DATA>::_Try_emplace<unsigned long const &,>(
                        v10,
                        (__int64)&v17,
                        &v19);
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        return;
      }
      v14 = v11[8];
      if ( !v14 )
      {
        return;
      }
      v15 = v14 - 1;
      v11[8] = v15;
      v13 = v15 == 0;
      if ( a4 )
      {
        v16 = v11[9]-- == 1;
        v8 = v16;
      }
      if ( a5 )
      {
        v16 = v11[10]-- == 1;
        if ( v16 )
        {
          v9 = 1;
        }
      }
    }
    else
    {
      v13 = ++v11[8] == 1;
      if ( a4 )
      {
        v8 = ++v11[9] == 1;
      }
      if ( a5 )
      {
        v9 = ++v11[10] == 1;
      }
    }
    if ( v13 || v8 || v9 )
    {
      CCaptureNotifier::PublishCaptureAudioStatus(a1);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x38D,
      (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
      v12);
  }
}
