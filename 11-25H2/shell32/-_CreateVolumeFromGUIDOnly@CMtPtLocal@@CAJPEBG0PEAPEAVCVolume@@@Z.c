/*
 * XREFs of ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1805C43FC
 * Callers:
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1801BFA48 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     ??0CVolume@@QEAA@XZ @ 0x1801D9178 (--0CVolume@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCVolume@@QEAAPEAXI@Z @ 0x1805C21E4 (--_GCVolume@@QEAAPEAXI@Z.c)
 *     ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z @ 0x1805C5370 (-_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromGUIDOnly(
        PCWSTR pszSrch,
        const unsigned __int16 *a2,
        struct CVolume **a3)
{
  int inserted; // edi
  CVolume *v6; // rax
  CVolume *v7; // rax
  struct CVolume *v8; // rbx
  PWSTR v9; // rax

  *a3 = 0LL;
  inserted = -2147024882;
  v6 = (CVolume *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CVolume::CVolume(v6);
    v8 = v7;
    if ( v7 )
    {
      *(_DWORD *)v7 = 1;
      v9 = StrDupW(pszSrch);
      *((_QWORD *)v8 + 1) = v9;
      if ( v9 && (inserted = CMtPtLocal::_InsertVolume(v8), inserted >= 0) )
        *a3 = v8;
      else
        CVolume::`scalar deleting destructor'(v8);
    }
  }
  return (unsigned int)inserted;
}
