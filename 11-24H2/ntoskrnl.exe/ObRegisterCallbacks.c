/*
 * XREFs of ObRegisterCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     MmVerifyCallbackFunctionCheckFlags
 *     ObpInsertCallbackByAltitude
 *     ObpLockObjectTypeExclusive
 *     ObpUnlockObjectType
 */

NTSTATUS __stdcall ObRegisterCallbacks(POB_CALLBACK_REGISTRATION CallbackRegistration, PVOID *RegistrationHandle)
{
  unsigned int v2; // ebx
  NTSTATUS inserted; // esi
  int OperationRegistrationCount; // eax
  unsigned int v7; // ebp
  _WORD *Pool2; // rax
  _WORD *v9; // rdi
  unsigned int Length; // edx
  char *v12; // rcx
  unsigned int i; // ebp
  __int64 **v14; // rsi
  unsigned __int64 v15; // rcx
  __int16 v16; // ax
  __int64 v17; // rax
  unsigned __int64 v18; // rcx
  _WORD *v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // r14
  __int64 v22; // rcx
  _QWORD *v23; // rax

  v2 = 0;
  inserted = 0;
  if ( (CallbackRegistration->Version & 0xFF00) != 0x100 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  OperationRegistrationCount = CallbackRegistration->OperationRegistrationCount;
  if ( !(_WORD)OperationRegistrationCount )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = (OperationRegistrationCount << 6) + CallbackRegistration->Altitude.Length + 32;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7, 'lFbO');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *Pool2 = 256;
  *((_QWORD *)Pool2 + 1) = CallbackRegistration->RegistrationContext;
  Length = CallbackRegistration->Altitude.Length;
  Pool2[9] = Length;
  Pool2[8] = Length;
  v12 = (char *)Pool2 + v7 - Length;
  *((_QWORD *)Pool2 + 3) = v12;
  memmove(v12, CallbackRegistration->Altitude.Buffer, Length);
  for ( i = 0; i < CallbackRegistration->OperationRegistrationCount; ++i )
  {
    v14 = (__int64 **)&CallbackRegistration->OperationRegistration[i];
    if ( !*((_DWORD *)v14 + 2) || (*(_BYTE *)(**v14 + 66) & 0x40) == 0 )
    {
LABEL_11:
      inserted = STATUS_INVALID_PARAMETER;
      break;
    }
    v15 = (unsigned __int64)v14[2];
    if ( v15 )
    {
      if ( !(unsigned int)MmVerifyCallbackFunctionCheckFlags(v15, 32) )
      {
        goto LABEL_21;
      }
    }
    else if ( !v14[3] )
    {
      goto LABEL_11;
    }
    v18 = (unsigned __int64)v14[3];
    if ( v18 && !(unsigned int)MmVerifyCallbackFunctionCheckFlags(v18, 32) )
    {
LABEL_21:
      inserted = STATUS_ACCESS_DENIED;
      break;
    }
    v19 = &v9[32 * (unsigned __int64)i + 16];
    *((_QWORD *)v19 + 1) = v19;
    *(_QWORD *)v19 = v19;
    *((_QWORD *)v19 + 7) = 0LL;
    *((_DWORD *)v19 + 4) = *((_DWORD *)v14 + 2);
    *((_QWORD *)v19 + 3) = v9;
    v20 = **v14;
    *((_QWORD *)v19 + 4) = v20;
    *((_QWORD *)v19 + 5) = v14[2];
    *((_QWORD *)v19 + 6) = v14[3];
    inserted = ObpInsertCallbackByAltitude(v20, v19);
    if ( inserted < 0 )
    {
      break;
    }
    ++v9[1];
  }
  v16 = v9[1];
  if ( inserted < 0 )
  {
    if ( v16 )
    {
      do
      {
        v21 = &v9[32 * (unsigned __int64)v2 + 16];
        ObpLockObjectTypeExclusive(v21[4]);
        v22 = *v21;
        if ( *(_QWORD **)(*v21 + 8LL) != v21 || (v23 = (_QWORD *)v21[1], (_QWORD *)*v23 != v21) )
        {
          __fastfail(3u);
        }
        *v23 = v22;
        *(_QWORD *)(v22 + 8) = v23;
        ObpUnlockObjectType(v21[4]);
        ++v2;
      }
      while ( v2 < (unsigned __int16)v9[1] );
    }
    ExFreePoolWithTag(v9, 'lFbO');
  }
  else
  {
    if ( v16 )
    {
      do
      {
        v17 = v2++;
        *(_DWORD *)&v9[32 * v17 + 26] |= 1u;
      }
      while ( v2 < (unsigned __int16)v9[1] );
    }
    *RegistrationHandle = v9;
  }
  return inserted;
}
