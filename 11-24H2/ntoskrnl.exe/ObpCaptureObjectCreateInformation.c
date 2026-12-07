/*
 * XREFs of ObpCaptureObjectCreateInformation
 * Callers:
 *     CmpCreateKeyBody
 *     EtwpRegisterUMProvider
 *     IopAllocRealFileObject
 *     NtCreateEvent
 *     NtCreateMutant
 *     NtCreateSemaphore
 *     NtCreateWaitCompletionPacket
 *     ObCreateObject
 *     ObCreateObjectEx
 *     ObOpenObjectByNameEx
 *     ObReferenceObjectByNameEx
 * Callees:
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ObpCaptureObjectName
 *     SeCaptureSecurityDescriptor
 */

__int64 __fastcall ObpCaptureObjectCreateInformation(char a1, char a2, __int64 a3, _OWORD *a4, __int64 a5, int a6)
{
  int v8; // eax
  unsigned __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // r14
  int v12; // r12d
  void *v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // ecx
  __int16 v17; // dx
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rdx

  *a4 = 0LL;
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_OWORD *)(a5 + 32) = 0LL;
  *(_OWORD *)(a5 + 48) = 0LL;
  if ( !a3 )
  {
    return 0LL;
  }
  *(_BYTE *)(a5 + 16) = a1;
  if ( a1 && KeGetCurrentThread()->PreviousMode && (a3 & 7) != 0 )
  {
LABEL_16:
    ExRaiseDatatypeMisalignment();
  }
  if ( *(_DWORD *)a3 == 48 )
  {
    *(_QWORD *)(a5 + 8) = *(_QWORD *)(a3 + 8);
    v8 = *(_DWORD *)(a3 + 24);
    if ( a2 )
    {
      v8 &= ~0x200u;
    }
    if ( (v8 & 0xFFFEE00D) != 0 )
    {
      v12 = -1073741811;
    }
    else
    {
      *(_DWORD *)a5 = v8;
      v9 = *(_QWORD *)(a3 + 16);
      v10 = *(_QWORD *)(a3 + 32);
      v11 = *(_QWORD *)(a3 + 40);
      if ( v11 )
      {
        if ( a1 )
        {
          if ( KeGetCurrentThread()->PreviousMode && (v11 & 3) != 0 )
          {
            goto LABEL_16;
          }
          v10 = *(_QWORD *)(a3 + 32);
          v9 = *(_QWORD *)(a3 + 16);
        }
        *(_QWORD *)(a5 + 48) = *(_QWORD *)v11;
        *(_DWORD *)(a5 + 56) = *(_DWORD *)(v11 + 8);
      }
      if ( v10 )
      {
        v12 = SeCaptureSecurityDescriptor(v10, a1, 1, 1, (_QWORD *)(a5 + 32));
        if ( v12 < 0 )
        {
          *(_QWORD *)(a5 + 32) = 0LL;
          goto LABEL_29;
        }
        v15 = *(_QWORD *)(a5 + 32);
        v16 = 0;
        if ( *(_BYTE *)v15 == 1 )
        {
          v17 = *(_WORD *)(v15 + 2);
          if ( v17 >= 0 )
          {
            v19 = *(_QWORD *)(v15 + 16);
          }
          else
          {
            v18 = *(unsigned int *)(v15 + 8);
            if ( (_DWORD)v18 )
            {
              v19 = v15 + v18;
            }
            else
            {
              v19 = 0LL;
            }
          }
          if ( (v17 & 4) != 0 )
          {
            if ( v17 >= 0 )
            {
              v21 = *(_QWORD *)(v15 + 32);
            }
            else
            {
              v20 = *(unsigned int *)(v15 + 16);
              if ( (_DWORD)v20 )
              {
                v21 = v15 + v20;
              }
              else
              {
                v21 = 0LL;
              }
            }
          }
          else
          {
            v21 = 0LL;
          }
          if ( v19 )
          {
            v16 = (4 * *(unsigned __int8 *)(v19 + 1) + 11) & 0xFFFFFFFC;
          }
          if ( v21 )
          {
            v16 += (*(unsigned __int16 *)(v21 + 2) + 3) & 0xFFFFFFFC;
          }
        }
        *(_DWORD *)(a5 + 28) = v16;
      }
      if ( !v11 )
      {
        goto LABEL_21;
      }
      *(_DWORD *)(a5 + 48) = 12;
      *(_QWORD *)(a5 + 40) = a5 + 48;
      if ( *(_BYTE *)(a5 + 56) >= 2u )
      {
        v12 = -1073741811;
        goto LABEL_29;
      }
      if ( *(_DWORD *)(a5 + 52) > 3u )
      {
        v12 = -1073741659;
      }
      else
      {
LABEL_21:
        if ( v9 )
        {
          v12 = ObpCaptureObjectName(a1, v9, (__int64)a4, a6);
          if ( v12 >= 0 )
          {
            return 0LL;
          }
        }
        else
        {
          if ( !*(_QWORD *)(a5 + 8) )
          {
            return 0LL;
          }
          v12 = -1073741773;
        }
      }
    }
  }
  else
  {
    v12 = -1073741811;
  }
LABEL_29:
  v14 = *(void **)(a5 + 32);
  if ( v14 )
  {
    if ( *(_BYTE *)(a5 + 16) <= 1u )
    {
      ExFreePoolWithTag(v14, 0);
    }
    *(_QWORD *)(a5 + 32) = 0LL;
  }
  return (unsigned int)v12;
}
