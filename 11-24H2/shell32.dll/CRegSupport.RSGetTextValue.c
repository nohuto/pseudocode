/*
 * XREFs of ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z
 * Callers:
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ
 *     ?_GetLabelFromDesktopINI@CMountPoint@@IEAAHPEAGK@Z
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z
 *     ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z
 *     ?GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z
 * Callees:
 *     ?_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRegSupport::RSGetTextValue(
        REGSAM *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int8 *a4,
        const unsigned int *a5)
{
  __int64 v5; // rax
  __int64 (__fastcall *v6)(REGSAM *, const unsigned __int16 *, const unsigned __int16 *, unsigned __int8 *, unsigned int *); // rax
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF

  v5 = *(_QWORD *)this;
  v8 = 2 * *a5;
  v6 = *(__int64 (__fastcall **)(REGSAM *, const unsigned __int16 *, const unsigned __int16 *, unsigned __int8 *, unsigned int *))(v5 + 88);
  if ( v6 == CRegSupport::_GetGeneric )
  {
    return CRegSupport::_GetGeneric(this, a2, a3, a4, &v8);
  }
  else
  {
    return v6(this, a2, a3, a4, &v8);
  }
}
