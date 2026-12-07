/*
 * XREFs of SmpFinalizeClientContext
 * Callers:
 *     SmpApiCallback
 * Callees:
 *     SmpDereferenceKnownSubSys
 *     SmpReleaseControlBlock
 */

void __fastcall SmpFinalizeClientContext(int *BaseAddress, int a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // ecx
  int v8; // edx
  int v9; // ecx
  HANDLE *v10; // rdi
  void *v11; // rcx

  if ( BaseAddress )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 3);
    v6 = *BaseAddress;
    if ( a2 )
    {
      v6 |= 1u;
      *BaseAddress = v6;
    }
    v7 = BaseAddress[1];
    v8 = BaseAddress[2];
    if ( a3 <= v7 )
    {
      v9 = v8 - 1;
    }
    else
    {
      BaseAddress[1] = a3;
      v9 = v8 - v7 + a3 - 1;
    }
    BaseAddress[2] = v9;
    if ( (v6 & 1) == 0 || v9 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 3);
    }
    else
    {
      if ( (v6 & 0x10) != 0 )
      {
        SmpDereferenceKnownSubSys(*((_BYTE **)BaseAddress + 4));
      }
      else if ( (v6 & 8) != 0 )
      {
        v10 = (HANDLE *)*((_QWORD *)BaseAddress + 4);
        if ( (*(_BYTE *)v10 & 2) == 0 )
        {
          _m_prefetchw(v10);
          if ( (_InterlockedOr((volatile signed __int32 *)v10, 2u) & 2) == 0 )
          {
            SmpReleaseControlBlock((char *)v10);
          }
        }
        NtWaitForSingleObject(v10[6], 0, 0LL);
        SmpReleaseControlBlock(*((char **)BaseAddress + 4));
      }
      else
      {
        v11 = (void *)*((_QWORD *)BaseAddress + 4);
        if ( v11 )
        {
          NtClose(v11);
        }
      }
      NtAlpcDisconnectPort(*((HANDLE *)BaseAddress + 2), 1u);
      NtClose(*((HANDLE *)BaseAddress + 2));
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, BaseAddress);
    }
  }
}
