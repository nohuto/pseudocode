/*
 * XREFs of _GetVolumeInformationWithTimeout @ 0x1800B63C0
 * Callers:
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x1800B4D60 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 *     ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z @ 0x1805C2F50 (-GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z.c)
 *     ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z @ 0x1805C3340 (-GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z.c)
 *     ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ @ 0x1805C4DD0 (-_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800B6F38 (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x18018C554 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z @ 0x1805C322C (-GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z.c)
 */

__int64 __fastcall GetVolumeInformationWithTimeout(
        char *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  unsigned int v8; // ebx
  _DWORD *v12; // rax
  _DWORD *v13; // rdi

  v8 = 0;
  if ( a2 )
    *a2 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( a7 )
    *a7 = 0;
  v12 = operator new(0x650uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    v12[2] = 1;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 3) = 0LL;
    *(_QWORD *)v12 = &CGetVolumeInformationParams::`vftable';
    memset_0(v12 + 8, 0, 0x20AuLL);
    memset_0((char *)v13 + 554, 0, 0x20AuLL);
    *(_QWORD *)(v13 + 269) = 0LL;
    v13[271] = 0;
    memset_0(v13 + 272, 0, 0x20AuLL);
    if ( (int)StringCchCopyW((char *)v13 + 32, 261LL, a1) >= 0
      && (unsigned int)CallBOOLWithTimeout((struct CCallBOOLWithTimeoutParams *)v13)
      && CGetVolumeInformationParams::GetOutParams((CGetVolumeInformationParams *)v13, a2, a3, a4, a5, a6, a7, a8) >= 0 )
    {
      v8 = 1;
    }
    CReferenceCounted::Release((CReferenceCounted *)v13);
  }
  return v8;
}
