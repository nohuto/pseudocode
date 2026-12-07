/*
 * XREFs of IoWMIExecuteMethod
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     WmipQuerySetExecuteSI
 */

NTSTATUS __stdcall IoWMIExecuteMethod(
        PVOID DataBlockObject,
        PUNICODE_STRING InstanceName,
        ULONG MethodId,
        ULONG InBufferSize,
        PULONG OutBufferSize,
        PUCHAR InOutBuffer)
{
  PULONG v6; // r14
  NTSTATUS SetExecuteSI; // edi
  ULONG v11; // r10d
  unsigned int v12; // esi
  unsigned int v13; // r15d
  unsigned int v14; // esi
  _DWORD *Pool2; // rax
  _DWORD *v16; // rbx
  ULONG v17; // eax
  PUCHAR v19; // rcx
  __int64 v21; // [rsp+98h] [rbp+20h] BYREF

  v6 = OutBufferSize;
  SetExecuteSI = STATUS_INSUFFICIENT_RESOURCES;
  v11 = *OutBufferSize;
  if ( InBufferSize > *OutBufferSize )
  {
    v11 = InBufferSize;
  }
  if ( (unsigned int)InstanceName->Length + 77 >= (unsigned int)InstanceName->Length + 70 )
  {
    v12 = (InstanceName->Length + 77) & 0xFFFFFFF8;
    v13 = v12;
    if ( v11 <= ~v12 )
    {
      v14 = v11 + v12;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'pimW');
      v16 = Pool2;
      if ( Pool2 )
      {
        *((_QWORD *)Pool2 + 2) = 0LL;
        Pool2[3] = 0;
        Pool2[11] = 0x8000;
        *Pool2 = v14;
        Pool2[14] = MethodId;
        Pool2[12] = 68;
        Pool2[15] = v13;
        Pool2[16] = InBufferSize;
        *((_WORD *)Pool2 + 34) = InstanceName->Length;
        memmove((char *)Pool2 + 70, InstanceName->Buffer, InstanceName->Length);
        memmove((char *)v16 + (unsigned int)v16[15], InOutBuffer, InBufferSize);
        LODWORD(v21) = *v16;
        SetExecuteSI = WmipQuerySetExecuteSI(DataBlockObject, 0LL, 0, 9u, (__int64)v16, v14, (unsigned int *)&v21);
        if ( SetExecuteSI >= 0 )
        {
          if ( (v16[11] & 0x20) != 0 )
          {
            v17 = v16[12] - v13;
          }
          else
          {
            v17 = v16[16];
            if ( *v6 >= v17 )
            {
              v19 = InOutBuffer;
              *v6 = v17;
              memmove(v19, (char *)v16 + (unsigned int)v16[15], (unsigned int)v16[16]);
              goto LABEL_10;
            }
          }
          SetExecuteSI = STATUS_BUFFER_TOO_SMALL;
          *v6 = (v17 + 7) & 0xFFFFFFF8;
        }
LABEL_10:
        ExFreePoolWithTag(v16, 0);
      }
    }
  }
  return SetExecuteSI;
}
