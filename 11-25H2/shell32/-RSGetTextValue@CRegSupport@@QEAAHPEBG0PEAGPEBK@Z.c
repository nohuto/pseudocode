/*
 * XREFs of ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z @ 0x1800B5DB8
 * Callers:
 *     ?_GetLabelFromDesktopINI@CMountPoint@@IEAAHPEAGK@Z @ 0x1800B62B4 (-_GetLabelFromDesktopINI@CMountPoint@@IEAAHPEAGK@Z.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x1801C4810 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180401620 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z @ 0x180403CA0 (-_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z.c)
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x180485298 (-_AddAutoplayVerb@CMountPoint@@IEAAJXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x180485470 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x1805DE610 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 *     ?GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z @ 0x1805DEBC0 (-GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z.c)
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z @ 0x1805DF000 (-GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1805E0320 (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     ?_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z @ 0x1800B5E30 (-_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CRegSupport::RSGetTextValue(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int8 *a4,
        const unsigned int *a5)
{
  __int64 v5; // rax
  int (*v6)(CRegSupport *__hidden, const unsigned __int16 *, const unsigned __int16 *, unsigned __int8 *, unsigned int *); // rax
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF

  v5 = *(_QWORD *)this;
  v8 = 2 * *a5;
  v6 = *(int (**)(CRegSupport *__hidden, const unsigned __int16 *, const unsigned __int16 *, unsigned __int8 *, unsigned int *))(v5 + 88);
  if ( v6 == CRegSupport::_GetGeneric )
    return CRegSupport::_GetGeneric(this, a2, a3, a4, &v8);
  else
    return ((__int64 (__fastcall *)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *, unsigned __int8 *, unsigned int *))v6)(
             this,
             a2,
             a3,
             a4,
             &v8);
}
