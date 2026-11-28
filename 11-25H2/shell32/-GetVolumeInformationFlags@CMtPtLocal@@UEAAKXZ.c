/*
 * XREFs of ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x1800B51A0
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

__int64 __fastcall CMtPtLocal::GetVolumeInformationFlags(CMtPtLocal *this)
{
  unsigned int v1; // ebx
  _QWORD *v3; // rcx
  char *v5; // rsi
  _DWORD *v6; // rax
  _DWORD *v7; // rdi
  unsigned int v8; // [rsp+68h] [rbp+10h] BYREF
  _DWORD *v9; // [rsp+70h] [rbp+18h]

  v1 = 0;
  v8 = 0;
  if ( (unsigned int)CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v3[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v3 + 488LL))(v3)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
    {
      return *(unsigned int *)(*((_QWORD *)this + 72) + 60LL);
    }
  }
  else
  {
    v5 = (char *)(*(__int64 (__fastcall **)(_QWORD *))(*v3 + 568LL))(v3);
    v6 = operator new(0x650uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v6;
    v7 = v6;
    if ( v6 )
    {
      v6[2] = 1;
      *((_QWORD *)v6 + 2) = 0LL;
      *((_QWORD *)v6 + 3) = 0LL;
      *(_QWORD *)v6 = &CGetVolumeInformationParams::`vftable';
      memset_0(v6 + 8, 0, 0x20AuLL);
      memset_0((char *)v7 + 554, 0, 0x20AuLL);
      *(_QWORD *)(v7 + 269) = 0LL;
      v7[271] = 0;
      memset_0(v7 + 272, 0, 0x20AuLL);
      if ( (int)StringCchCopyW((char *)v7 + 32, 261LL, v5) >= 0
        && (unsigned int)CallBOOLWithTimeout((struct CCallBOOLWithTimeoutParams *)v7) )
      {
        CGetVolumeInformationParams::GetOutParams((CGetVolumeInformationParams *)v7, 0LL, 0, 0LL, 0LL, &v8, 0LL, 0);
        v1 = v8;
      }
      CReferenceCounted::Release((CReferenceCounted *)v7);
    }
  }
  return v1;
}
