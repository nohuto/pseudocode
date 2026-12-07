/*
 * XREFs of ?DrvSetSharedDevLock@@YAXPEAU_MDEV@@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     GreDeleteSemaphore
 */

void __fastcall DrvSetSharedDevLock(struct _MDEV *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int i; // esi
  __int64 v6; // rdi
  _QWORD *v7; // rbx
  _ERESOURCE *v8; // rcx
  signed __int32 v9; // ett

  for ( i = 0; i < *((_DWORD *)a1 + 5); ++i )
  {
    v6 = *(_QWORD *)a1;
    v7 = (_QWORD *)*((_QWORD *)a1 + 7 * i + 5);
    v8 = (_ERESOURCE *)v7[6];
    v7[3] = *(_QWORD *)a1;
    if ( v8 != *(_ERESOURCE **)(v6 + 48) )
    {
      if ( (v7[5] & 0x10000) == 0 )
      {
        GreDeleteSemaphore(v8, a2, a3, a4);
        _m_prefetchw(v7 + 5);
        do
        {
          v9 = *((_DWORD *)v7 + 10);
        }
        while ( v9 != _InterlockedCompareExchange((volatile signed __int32 *)v7 + 10, v9 | 0x10000, v9) );
      }
      v7[6] = *(_QWORD *)(v6 + 48);
    }
  }
}
