/*
 * XREFs of ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x1800B5310
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800B5644 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800B6F38 (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x18018C554 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z @ 0x1805C322C (-GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::IsFormatted(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  unsigned int v3; // ebx
  unsigned int v4; // esi
  char *v6; // rbp
  _DWORD *v7; // rax
  _DWORD *v8; // rdi

  v3 = 0;
  v4 = 1;
  if ( !(unsigned int)CMtPtLocal::CanUseVolume(this) || (*(_BYTE *)(v2[72] + 32LL) & 1) == 0 )
  {
    v6 = (char *)(*(__int64 (__fastcall **)(_QWORD *))(*v2 + 568LL))(v2);
    v7 = operator new(0x650uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      v7[2] = 1;
      *((_QWORD *)v7 + 2) = 0LL;
      *((_QWORD *)v7 + 3) = 0LL;
      *(_QWORD *)v7 = &CGetVolumeInformationParams::`vftable';
      memset_0(v7 + 8, 0, 0x20AuLL);
      memset_0((char *)v8 + 554, 0, 0x20AuLL);
      *(_QWORD *)(v8 + 269) = 0LL;
      v8[271] = 0;
      memset_0(v8 + 272, 0, 0x20AuLL);
      if ( (int)StringCchCopyW((char *)v8 + 32, 261LL, v6) >= 0
        && (unsigned int)CallBOOLWithTimeout((struct CCallBOOLWithTimeoutParams *)v8)
        && CGetVolumeInformationParams::GetOutParams((CGetVolumeInformationParams *)v8, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0) >= 0 )
      {
        v3 = 1;
      }
      CReferenceCounted::Release((CReferenceCounted *)v8);
    }
    return v3;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD *))(*v2 + 488LL))(v2)
    || (*(_DWORD *)(*((_QWORD *)this + 72) + 48LL) & 0x20000000) == 0 )
  {
    return v3;
  }
  return v4;
}
