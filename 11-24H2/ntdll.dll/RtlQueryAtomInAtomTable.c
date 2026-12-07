/*
 * XREFs of RtlQueryAtomInAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _snwprintf_s
 *     memmove
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpLockAtomTable
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlQueryAtomInAtomTable(
        PVOID AtomTableHandle,
        RTL_ATOM Atom,
        PULONG AtomUsage,
        PULONG AtomFlags,
        PWSTR AtomName,
        PULONG AtomNameLength)
{
  int v8; // esi
  ULONG v9; // ebx
  NTSTATUS v10; // edi
  __int64 v11; // rax
  _RTL_SRWLOCK *v12; // rcx
  unsigned __int32 v13; // r10d
  __int64 v14; // rdx
  unsigned __int16 *v15; // rax
  ULONG v16; // esi
  unsigned __int64 v17; // rbx
  wchar_t Buffer[16]; // [rsp+48h] [rbp-60h] BYREF

  v8 = Atom;
  if ( RtlpLockAtomTable((__int64)AtomTableHandle) )
  {
    v9 = *AtomNameLength & 0xFFFFFFFE;
    if ( (unsigned __int16)v8 < 0xC000u )
    {
      if ( !(_WORD)v8 )
      {
        v10 = STATUS_INVALID_PARAMETER;
        goto LABEL_15;
      }
      v10 = 0;
      if ( AtomUsage )
      {
        *AtomUsage = 1;
      }
      if ( AtomFlags )
      {
        *AtomFlags = 1;
      }
      if ( !AtomName )
      {
        goto LABEL_15;
      }
      v16 = 2 * snwprintf_s(Buffer, 0x10uLL, 0xFFFFFFFFFFFFFFFFuLL, L"#%u", v8);
      if ( v16 >= v9 )
      {
        v16 = v9 - 2;
        if ( v9 < 2 )
        {
          v16 = 0;
        }
      }
      if ( !v16 )
      {
        v10 = STATUS_BUFFER_TOO_SMALL;
        goto LABEL_15;
      }
      memmove(AtomName, Buffer, v16);
      v17 = (unsigned __int64)v16 >> 1;
    }
    else
    {
      v10 = STATUS_INVALID_HANDLE;
      v11 = RtlpAtomMapAtomToHandleEntry((__int64)AtomTableHandle, v8 & 0x3FFF);
      v14 = v11;
      if ( !v11 )
      {
        goto LABEL_33;
      }
      if ( *(_WORD *)(v11 + 10) != (_WORD)v8 )
      {
        goto LABEL_33;
      }
      v15 = (unsigned __int16 *)(v11 + 12);
      if ( !v15 )
      {
        goto LABEL_33;
      }
      v10 = v13;
      if ( AtomUsage )
      {
        *AtomUsage = *v15;
      }
      if ( AtomFlags )
      {
        *AtomFlags = *(unsigned __int16 *)(v14 + 14);
      }
      if ( !AtomName )
      {
        goto LABEL_33;
      }
      v16 = 2 * *(unsigned __int8 *)(v14 + 16);
      if ( v16 >= v9 )
      {
        if ( v9 < 2 )
        {
          *AtomNameLength = v16;
          v16 = v13;
        }
        else
        {
          v16 = v9 - 2;
        }
      }
      if ( !v16 )
      {
        v10 = STATUS_BUFFER_TOO_SMALL;
        goto LABEL_33;
      }
      memmove(AtomName, (const void *)(v14 + 18), v16);
      v17 = (unsigned __int64)v16 >> 1;
    }
    AtomName[v17] = 0;
    *AtomNameLength = v16;
LABEL_15:
    v12 = (_RTL_SRWLOCK *)AtomTableHandle;
LABEL_33:
    RtlReleaseSRWLockExclusive(v12 + 1);
    return v10;
  }
  return STATUS_INVALID_PARAMETER;
}
