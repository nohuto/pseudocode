/*
 * XREFs of NtfsIoPerfPostFileObjectInfo @ 0x1400029F0
 * Callers:
 *     NtfsIoPerfCollectFlushData @ 0x140002280 (NtfsIoPerfCollectFlushData.c)
 *     NtfsIoPerfCollectTrimData @ 0x140002530 (NtfsIoPerfCollectTrimData.c)
 *     NtfsIoFailurePostFileObjectError @ 0x14003D5FC (NtfsIoFailurePostFileObjectError.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     FsLibIoFailureIncrementGlobalCounters @ 0x14004322C (FsLibIoFailureIncrementGlobalCounters.c)
 */

void __fastcall NtfsIoPerfPostFileObjectInfo(__int64 a1, __int64 a2, __int64 a3, int a4, __int16 a5)
{
  int v5; // edi
  __int16 v8; // bp
  _BYTE *v9; // rsi
  int v10; // edx
  _QWORD *v11; // rcx

  if ( a2 )
  {
    v5 = 0;
    if ( *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) )
    {
      v8 = a5;
      v9 = *(_BYTE **)(a2 + 184);
      if ( a5 == 29 )
      {
LABEL_4:
        if ( !a4 )
          v8 = (unsigned __int8)*v9;
        v10 = _InterlockedIncrement(&dword_140098A68);
        v11 = (_QWORD *)(a1 + 9464);
        if ( a1 == -9464 || !*v11 || *(_DWORD *)(a1 + 9504) >= 0x40u || v10 > 64 )
        {
          if ( a4 == 1 )
          {
            if ( a1 != -9464 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 9472));
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 9488));
            }
          }
          else
          {
            LOBYTE(v5) = v8 != 3;
            FsLibIoFailureIncrementGlobalCounters(v11, (unsigned int)(v5 + 1));
          }
          _InterlockedDecrement(&dword_140098A68);
        }
        else
        {
          NtfsInitializeIrpContextInternal((PIRP)a2);
        }
      }
      else
      {
        switch ( *v9 )
        {
          case 0:
          case 2:
          case 3:
          case 4:
          case 9:
          case 0x12:
            goto LABEL_4;
          default:
            __int2c();
            break;
        }
      }
    }
  }
}
