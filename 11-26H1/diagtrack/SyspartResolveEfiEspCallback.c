/*
 * XREFs of SyspartResolveEfiEspCallback @ 0x18035FA7C
 * Callers:
 *     SyspartEnumerateDisks @ 0x180360280 (SyspartEnumerateDisks.c)
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     SiGetDriveLayoutInformation @ 0x18035E640 (SiGetDriveLayoutInformation.c)
 *     SiIssueSynchronousIoctl @ 0x18035EB94 (SiIssueSynchronousIoctl.c)
 *     SiLogMessage @ 0x18035F0EC (SiLogMessage.c)
 */

char __fastcall SyspartResolveEfiEspCallback(const WCHAR *a1, unsigned int a2, _DWORD *a3)
{
  bool v6; // r14
  int DriveLayoutInformation; // eax
  _DWORD *v8; // rdi
  unsigned int v9; // r13d
  __int64 v10; // rax
  unsigned int *v11; // r15
  __int64 v12; // rcx
  const wchar_t *v13; // rax
  PVOID P; // [rsp+30h] [rbp-39h] BYREF
  int v16; // [rsp+38h] [rbp-31h] BYREF
  __int64 v17; // [rsp+3Ch] [rbp-2Dh]
  __int128 v18; // [rsp+48h] [rbp-21h] BYREF
  __int64 v19; // [rsp+58h] [rbp-11h]
  __int128 v20; // [rsp+60h] [rbp-9h] BYREF
  __int128 v21; // [rsp+70h] [rbp+7h]

  v19 = 0LL;
  HIDWORD(v17) = 0;
  P = 0LL;
  v18 = 0LL;
  if ( (int)SiIssueSynchronousIoctl(a1, 0x700010u, 0LL, 0, &v18, 0x18u) >= 0 && DWORD1(v18) == 2 )
  {
    SiLogMessage(1, L"Skipping MPIO disk %lu", a2);
  }
  else
  {
    v17 = 0LL;
    v16 = 1;
    v6 = 0;
    v20 = 0LL;
    v21 = 0LL;
    if ( (int)SiIssueSynchronousIoctl(a1, 0x2D1400u, &v16, 0xCu, &v20, 0x20u) >= 0 )
    {
      if ( BYTE8(v21) == 15 )
      {
        SiLogMessage(1, L"Skipping VHD disk %lu", a2);
        return 0;
      }
      v6 = BYTE8(v21) == 16;
    }
    DriveLayoutInformation = SiGetDriveLayoutInformation(a1, &P);
    v8 = P;
    if ( DriveLayoutInformation >= 0 )
    {
      if ( *(_DWORD *)P == 1 )
      {
        v9 = 0;
        if ( *((_DWORD *)P + 1) )
        {
          v10 = *(_QWORD *)PARTITION_SYSTEM_GUID.Data4;
          v11 = (unsigned int *)((char *)P + 72);
          v12 = *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1;
          do
          {
            if ( *((_QWORD *)v11 + 1) == v12 && *((_QWORD *)v11 + 2) == v10 )
            {
              if ( !*a3 || !a3[1] && v6 )
              {
                a3[2] = a2;
                a3[3] = *v11;
              }
              v13 = L"Y";
              if ( !v6 )
                v13 = L"N";
              SiLogMessage(2, L"Found ESP partition on disk %lu, partition %lu. Is storage space: %ws", a2, *v11, v13);
              ++*a3;
              if ( v6 )
                ++a3[1];
              v12 = *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1;
              v10 = *(_QWORD *)PARTITION_SYSTEM_GUID.Data4;
            }
            ++v9;
            v11 += 36;
          }
          while ( v9 < v8[1] );
        }
      }
    }
    else
    {
      SiLogMessage(3, L"Failed to get drive layout for disk %lu. Status: %x", a2, (unsigned int)DriveLayoutInformation);
    }
    if ( v8 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  }
  return 0;
}
