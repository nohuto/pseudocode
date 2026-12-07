/*
 * XREFs of ?vUnmapRemoteFonts@@YAXPEAUFONTFILEVIEW@@@Z
 * Callers:
 *     ?GrepAddFontMemResource@@YAPEAXPEAXKPEAUtagDESIGNVECTOR@@KPEAK@Z
 *     FreeFileView
 *     NtGdiAddRemoteFontToDC
 *     NtGdiAddRemoteMMInstanceToDC
 * Callees:
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     Feature_1918348603__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall vUnmapRemoteFonts(struct FONTFILEVIEW *a1)
{
  int v1; // eax
  int v3; // eax
  void *v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx
  _QWORD v7[5]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+48h] [rbp-10h]
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  if ( a1 )
  {
    v1 = *((_DWORD *)a1 + 25);
    if ( !v1 || (v3 = v1 - 1, (*((_DWORD *)a1 + 25) = v3) == 0) )
    {
      if ( (unsigned int)Feature_1918348603__private_IsEnabledDeviceUsageNoInline() )
      {
        v4 = (void *)*((_QWORD *)a1 + 15);
        if ( v4 )
        {
          *((_QWORD *)a1 + 15) = 0LL;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) <= 1 )
          {
            Win32FreePool(v4);
          }
          else
          {
            *((_QWORD *)a1 + 4) = 0LL;
          }
        }
      }
      if ( *((_QWORD *)a1 + 4) )
      {
        v5 = *((_QWORD *)a1 + 13);
        if ( v5 )
        {
          v7[0] = *((_QWORD *)a1 + 9);
          v7[3] = 0LL;
          v7[4] = 0LL;
          v7[2] = v5;
          v7[1] = 0LL;
          v8 = 4;
          Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)v7);
          *((_QWORD *)a1 + 13) = 0LL;
        }
        v9 = *((_QWORD *)a1 + 4);
        Gre::SectionObj::~SectionObj((__int64)&v9);
        v6 = (void *)*((_QWORD *)a1 + 6);
        *((_QWORD *)a1 + 4) = 0LL;
        if ( v6 )
        {
          ZwClose(v6);
          *((_QWORD *)a1 + 6) = 0LL;
        }
      }
    }
  }
}
