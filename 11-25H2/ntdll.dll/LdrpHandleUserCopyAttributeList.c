/*
 * XREFs of LdrpHandleUserCopyAttributeList
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     LdrpLogInternal
 */

__int64 LdrpHandleUserCopyAttributeList()
{
  struct _PEB *v0; // rdi
  unsigned int v1; // ebx
  _QWORD *AttributeList; // rdx
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // r8
  __int64 result; // rax
  char v8; // [rsp+28h] [rbp-20h]

  v0 = NtCurrentPeb();
  v1 = 0;
  AttributeList = v0->ProcessParameters->AttributeList;
  if ( AttributeList )
  {
    v3 = 0LL;
    v4 = (unsigned __int64)(*AttributeList - 8LL) >> 5;
    if ( v4 )
    {
      v5 = AttributeList + 1;
      while ( *v5 == 655394LL )
      {
        v6 = (_QWORD *)v5[2];
        if ( !v6 )
        {
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrinit.c",
            4629LL,
            "LdrpHandleUserCopyAttributeList",
            0,
            "Received invalid NULL HeapFeatures attribute\n",
            v8);
          goto LABEL_13;
        }
        if ( (*(_BYTE *)v6 & 3u) > 1 || (*v6 & 3LL) != *v6 )
        {
          v1 = -1073741811;
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrinit.c",
            4644LL,
            "LdrpHandleUserCopyAttributeList",
            0,
            "Failed to set HeapFeatures attribute, st=0x%08lx, value=0x%I64x\n",
            13,
            *v6);
          goto LABEL_14;
        }
        v1 = 0;
        qword_1801D32E8 = *v6;
        ++v3;
        v5 += 4;
        if ( v3 >= v4 )
        {
          goto LABEL_15;
        }
      }
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        4658LL,
        "LdrpHandleUserCopyAttributeList",
        0,
        "Unknown attribute=0x%08Ix\n",
        *v5);
LABEL_13:
      v1 = -1073741811;
LABEL_14:
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        4670LL,
        "LdrpHandleUserCopyAttributeList",
        0,
        "Failed to parse attribute list with status=0x%08lx\n",
        13);
    }
  }
LABEL_15:
  result = v1;
  v0->ProcessParameters->AttributeList = 0LL;
  return result;
}
