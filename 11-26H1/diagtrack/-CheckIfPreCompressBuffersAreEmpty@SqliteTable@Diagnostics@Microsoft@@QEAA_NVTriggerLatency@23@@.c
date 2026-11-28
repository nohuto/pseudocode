/*
 * XREFs of ?CheckIfPreCompressBuffersAreEmpty@SqliteTable@Diagnostics@Microsoft@@QEAA_NVTriggerLatency@23@@Z @ 0x18011A8AC
 * Callers:
 *     ?ArePreCompressBuffersEmpty@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@@Z @ 0x180119FF0 (-ArePreCompressBuffersEmpty@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@@Z.c)
 * Callees:
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18011A970 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::SqliteTable::CheckIfPreCompressBuffersAreEmpty(__int64 a1, char a2)
{
  char v2; // r11
  __int64 *v3; // r8
  Microsoft::Diagnostics::AsimovEventBuffer *v4; // rcx
  bool v5; // al
  char v6; // r11
  __int64 **v7; // rcx
  __int64 *j; // rcx
  __int64 *i; // rax
  Microsoft::Diagnostics::AsimovEventBuffer *v11; // r9
  bool IsEmpty; // al
  char v13; // r10
  char v14; // r11

  v2 = 1;
  v3 = **(__int64 ***)(a1 + 16);
  while ( !*((_BYTE *)v3 + 25) )
  {
    switch ( a2 )
    {
      case 0:
        Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::AsimovEventBuffer *)(v3[5] + 168));
        IsEmpty = Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(v11);
        v2 = IsEmpty & v13 & v14;
        break;
      case 1:
        v4 = (Microsoft::Diagnostics::AsimovEventBuffer *)(v3[5] + 336);
        goto LABEL_7;
      case 2:
        v4 = (Microsoft::Diagnostics::AsimovEventBuffer *)(v3[5] + 504);
LABEL_7:
        v5 = Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(v4);
        v2 = v5 & v6;
        break;
    }
    v7 = (__int64 **)v3[2];
    if ( *((_BYTE *)v7 + 25) )
    {
      for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v3 = i;
      v3 = i;
    }
    else
    {
      v3 = (__int64 *)v3[2];
      for ( j = *v7; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v3 = j;
    }
  }
  return v2;
}
