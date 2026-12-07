/*
 * XREFs of ToHexStr
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     ConPrintf
 *     HeapAlloc
 *     LogError
 *     memmove
 *     PrintDebugMessage
 *     ValidateArgTypes
 *     ValidateTarget
 *     WriteObject
 */

__int64 __fastcall ToHexStr(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  __int64 v7; // rdi
  unsigned __int64 v8; // rax
  int v9; // ecx
  int v10; // ebp
  LPVOID v11; // rax
  unsigned int v12; // ecx
  LPVOID v14; // rax
  int v15; // eax
  int v16; // ecx
  LPVOID v17; // rax
  __int64 v18; // rbp
  __int64 j; // r11
  unsigned int v20; // r9d
  __int64 v21; // rdx
  unsigned __int64 i; // r9
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // [rsp+58h] [rbp+10h] BYREF

  v25 = 0LL;
  v4 = ValidateArgTypes(a1, *(_QWORD *)(a2 + 80), 0, (__int64)"D");
  if ( !v4 )
  {
    v4 = ValidateTarget(a1, *(_QWORD *)(a2 + 80) + 40LL, 135, (__int64)&v25);
    if ( !v4 )
    {
      *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 2;
      v5 = *(_QWORD *)(a2 + 80);
      switch ( *(_WORD *)(v5 + 2) )
      {
        case 1:
          v6 = *(_QWORD *)(v5 + 16);
          LODWORD(v7) = 2;
          do
          {
            v8 = v6;
            v9 = v7;
            v10 = v7;
            v6 >>= 4;
            v7 = (unsigned int)(v7 + 1);
          }
          while ( v8 >= 0x10 );
          *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = v9 + 2;
          ConPrintf("qwDataValue = %I64x, length=%x, size=%x\n", v6, v7, *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL));
          v11 = HeapAlloc(gpheapGlobal, 0x52545348u, *(unsigned int *)(*(_QWORD *)(a2 + 88) + 24LL));
          *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) = v11;
          if ( !v11 )
          {
            break;
          }
          **(_BYTE **)(*(_QWORD *)(a2 + 88) + 32LL) = 48;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 1LL) = 120;
          for ( i = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 16LL);
                v10 >= 2;
                *(_BYTE *)(v24 + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = HTOALookupTable[v23] )
          {
            v23 = i & 0xF;
            v24 = (unsigned int)v10;
            i >>= 4;
            --v10;
          }
          goto LABEL_24;
        case 2:
          *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = *(_DWORD *)(v5 + 24);
          ConPrintf("size=%x\n", *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL));
          v14 = HeapAlloc(gpheapGlobal, 0x52545348u, *(unsigned int *)(*(_QWORD *)(a2 + 88) + 24LL));
          *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) = v14;
          if ( v14 )
          {
            memmove(
              *(void **)(*(_QWORD *)(a2 + 88) + 32LL),
              *(const void **)(*(_QWORD *)(a2 + 80) + 32LL),
              *(unsigned int *)(*(_QWORD *)(a2 + 88) + 24LL));
            return (unsigned int)WriteObject(a1, v25, *(_QWORD *)(a2 + 88));
          }
          break;
        case 3:
          v15 = *(_DWORD *)(v5 + 24);
          if ( v15 )
          {
            v16 = 5 * v15;
            v7 = (unsigned int)(5 * v15 - 1);
          }
          else
          {
            v7 = 0LL;
            v16 = 1;
          }
          *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = v16;
          ConPrintf("length=%x,size=%x\n", v7, *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL));
          v17 = HeapAlloc(gpheapGlobal, 0x52545348u, *(unsigned int *)(*(_QWORD *)(a2 + 88) + 24LL));
          *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) = v17;
          if ( v17 )
          {
            v18 = 0LL;
            for ( j = 0LL;
                  (unsigned int)v18 < *(_DWORD *)(*(_QWORD *)(a2 + 80) + 24LL);
                  *(_BYTE *)(v21 + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = 44 )
            {
              *(_BYTE *)(j + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = 48;
              *(_BYTE *)((unsigned int)(j + 1) + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = 120;
              v20 = *(unsigned __int8 *)(v18 + *(_QWORD *)(*(_QWORD *)(a2 + 80) + 32LL));
              v18 = (unsigned int)(v18 + 1);
              *(_BYTE *)((unsigned int)(j + 2) + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = HTOALookupTable[(unsigned __int64)v20 >> 4];
              *(_BYTE *)((unsigned int)(j + 3) + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = HTOALookupTable[v20 & 0xF];
              v21 = (unsigned int)(j + 4);
              j = (unsigned int)(j + 5);
            }
LABEL_24:
            *(_BYTE *)(v7 + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = 0;
            return (unsigned int)WriteObject(a1, v25, *(_QWORD *)(a2 + 88));
          }
          break;
        default:
          v4 = -1072431098;
          LogError(-1072431098);
          AcpiDiagTraceAmlError(a1, -1072431098);
          v12 = 188;
          goto LABEL_8;
      }
      v4 = -1073741670;
      LogError(-1073741670);
      AcpiDiagTraceAmlError(a1, -1073741670);
      v12 = 187;
LABEL_8:
      PrintDebugMessage(v12, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return v4;
}
