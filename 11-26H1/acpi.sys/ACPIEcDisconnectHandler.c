/*
 * XREFs of ACPIEcDisconnectHandler
 * Callers:
 *     ACPIEcInternalControl
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIEcDisconnectHandler(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // r14
  unsigned int NamedPipeType_low; // ebx
  int v7; // ebp
  PVOID v8; // r12
  unsigned int v9; // esi
  KIRQL v10; // r10
  __int64 v11; // rdx
  int v12; // r8d
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x20 )
  {
    return 3221225507LL;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  NamedPipeType_low = LOBYTE(Parameters->NamedPipeType);
  v7 = 1 << LOBYTE(Parameters->NamedPipeType);
  v8 = MmLockPagableDataSection(ACPIEcDisconnectHandler);
  v9 = -1073741823;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
  v11 = NamedPipeType_low >> 5;
  v12 = *(_DWORD *)(a1 + 4 * v11 + 156);
  if ( (v12 & v7) != 0 )
  {
    *(_DWORD *)(a1 + 4 * v11 + 156) = ~v7 & v12;
    v13 = *(unsigned __int8 *)(LOBYTE(Parameters->NamedPipeType) + a1 + 188);
    v14 = *(_DWORD *)(a1 + 4 * v11 + 124);
    if ( (v14 & v7) != 0 )
    {
      *(_DWORD *)(a1 + 4 * v11 + 124) = ~v7 & v14;
      v15 = *(unsigned __int8 *)(a1 + 446);
      while ( (_DWORD)v15 )
      {
        v16 = *(_QWORD *)(a1 + 456);
        v17 = 3 * v15;
        v15 = *(unsigned __int8 *)(v16 + 24 * v15);
        if ( (_BYTE)v15 == (_BYTE)v13 )
        {
          *(_BYTE *)(v16 + 8 * v17) = *(_BYTE *)(v16 + 24 * v13);
          break;
        }
      }
    }
    v9 = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 456) + 24 * v13) = *(_BYTE *)(a1 + 447);
    *(_BYTE *)(a1 + 447) = v13;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 88), v10);
  MmUnlockPagableImageSection(v8);
  return v9;
}
