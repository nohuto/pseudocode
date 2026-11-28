/*
 * XREFs of ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x1805B6818
 * Callers:
 *     ?GetAttributes@CMtPtRemote@@UEAAKXZ @ 0x1805B5A50 (-GetAttributes@CMtPtRemote@@UEAAKXZ.c)
 *     ?GetFileSystemName@CMtPtRemote@@UEAAHPEAGK@Z @ 0x1805B5AD0 (-GetFileSystemName@CMtPtRemote@@UEAAHPEAGK@Z.c)
 *     ?GetLabelNoFancy@CMtPtRemote@@UEAAJPEAGK@Z @ 0x1805B5B40 (-GetLabelNoFancy@CMtPtRemote@@UEAAJPEAGK@Z.c)
 *     ?GetSerialNumber@CMtPtRemote@@UEAAJPEAK@Z @ 0x1805B5BF0 (-GetSerialNumber@CMtPtRemote@@UEAAJPEAK@Z.c)
 *     ?GetVolumeInformationFlags@CMtPtRemote@@UEAAKXZ @ 0x1805B5CB0 (-GetVolumeInformationFlags@CMtPtRemote@@UEAAKXZ.c)
 *     ?_GetGVIDriveFlags@CMtPtRemote@@EEAAHXZ @ 0x1805B61F0 (-_GetGVIDriveFlags@CMtPtRemote@@EEAAHXZ.c)
 *     ?_GetGVILabel@CMtPtRemote@@EEAAHPEAGK@Z @ 0x1805B6250 (-_GetGVILabel@CMtPtRemote@@EEAAHPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@GFAGVICALL@@QEAAXXZ @ 0x1805B5E38 (-Release@GFAGVICALL@@QEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::_UpdateGFAAndGVIInfo(CMtPtRemote *this)
{
  unsigned int v2; // edi
  DWORD TickCount; // eax
  __int64 v4; // r8
  DWORD v5; // ecx
  _DWORD *v6; // rax
  LPVOID v7; // rbx
  __int64 v8; // rax
  HANDLE EventW; // rax
  int v10; // esi
  DWORD v11; // eax

  v2 = 1;
  TickCount = GetTickCount();
  v4 = *((_QWORD *)this + 72);
  v5 = *(_DWORD *)(v4 + 148);
  if ( v5 > TickCount || TickCount - v5 > 0x88B8 )
  {
    *(_DWORD *)(v4 + 148) = TickCount;
    v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      v6[1] = 0;
      *((_QWORD *)v6 + 1) = 0LL;
      *v6 = 1;
      *((_QWORD *)v6 + 2) = 0LL;
      *((_QWORD *)v6 + 3) = 0LL;
      v8 = *((_QWORD *)this + 72);
      *((_QWORD *)v7 + 3) = v8;
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 184));
      EventW = CreateEventW(0LL, 0, 0, 0LL);
      *((_QWORD *)v7 + 1) = EventW;
      if ( EventW && (int)StringCchCopyW((char *)v7 + 16, 4LL, (char *)this + 52) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v7);
        if ( QueueUserWorkItem(_UpdateGFAAndGVIInfoCB, v7, 0x10u) )
        {
          v10 = 0;
          while ( 1 )
          {
            v11 = WaitForSingleObject(*((HANDLE *)v7 + 1), 0x1F4u);
            if ( !v11 )
              break;
            if ( v11 != 258 )
            {
              v2 = 0;
              goto LABEL_17;
            }
            if ( _InterlockedCompareExchange((volatile signed __int32 *)v7 + 1, -1, -1) )
            {
              *((_DWORD *)this + 149) = 400;
              v10 = 2;
            }
            ++v10;
            v2 = 0;
            if ( v10 >= 2 )
              goto LABEL_17;
          }
          v2 = 1;
        }
        else
        {
          GFAGVICALL::Release((GFAGVICALL *)v7);
        }
      }
LABEL_17:
      GFAGVICALL::Release((GFAGVICALL *)v7);
    }
  }
  return v2;
}
