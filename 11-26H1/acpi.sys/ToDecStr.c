/*
 * XREFs of ToDecStr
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

__int64 __fastcall ToDecStr(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  unsigned int v5; // edi
  __int64 v6; // rdx
  unsigned int v7; // ecx
  unsigned int v8; // r8d
  __int64 v9; // rdi
  __int64 v10; // r9
  unsigned int j; // ecx
  unsigned __int8 v12; // dl
  int v13; // eax
  LPVOID v14; // rax
  __int64 v15; // rax
  unsigned int v16; // r10d
  unsigned int v17; // r8d
  __int64 v18; // r11
  __int64 v19; // rbp
  char v20; // al
  int v21; // r11d
  int v22; // eax
  __int64 v23; // r15
  __int64 v24; // r12
  __int64 v25; // rdx
  LPVOID v26; // rax
  unsigned __int64 v27; // rdx
  int v28; // ecx
  int v29; // ebp
  LPVOID v30; // rax
  unsigned __int64 i; // r10
  __int64 v32; // r8
  char v33; // al
  __int64 v35; // [rsp+80h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a2 + 80);
  v35 = 0LL;
  v5 = ValidateArgTypes(a1, v3, 0, (__int64)"D");
  if ( !v5 )
  {
    v5 = ValidateTarget(a1, *(_QWORD *)(a2 + 80) + 40LL, 135, (__int64)&v35);
    if ( !v5 )
    {
      *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 2;
      v6 = *(_QWORD *)(a2 + 80);
      switch ( *(_WORD *)(v6 + 2) )
      {
        case 1:
          v27 = *(_QWORD *)(v6 + 16);
          LODWORD(v9) = 0;
          do
          {
            v28 = v9;
            v29 = v9;
            v9 = (unsigned int)(v9 + 1);
            v27 /= 0xAuLL;
          }
          while ( v27 );
          *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = v28 + 2;
          ConPrintf("qwDataValue = %I64x, length=%x, size=%x\n", 0LL, v9, *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL));
          v30 = HeapAlloc(gpheapGlobal, 0x52545348u, *(unsigned int *)(*(_QWORD *)(a2 + 88) + 24LL));
          *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) = v30;
          if ( v30 )
          {
            for ( i = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 16LL);
                  v29 >= 0;
                  *(_BYTE *)(v32 + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = v33 )
            {
              v32 = (unsigned int)v29--;
              v33 = HTOALookupTable[i % 0xA];
              i /= 0xAuLL;
            }
            goto LABEL_33;
          }
          break;
        case 2:
          *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = *(_DWORD *)(v6 + 24);
          ConPrintf("size=%x\n", *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL));
          v26 = HeapAlloc(gpheapGlobal, 0x52545348u, *(unsigned int *)(*(_QWORD *)(a2 + 88) + 24LL));
          *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) = v26;
          if ( v26 )
          {
            memmove(
              *(void **)(*(_QWORD *)(a2 + 88) + 32LL),
              *(const void **)(*(_QWORD *)(a2 + 80) + 32LL),
              *(unsigned int *)(*(_QWORD *)(a2 + 88) + 24LL));
            return (unsigned int)WriteObject(a1, v35, *(_QWORD *)(a2 + 88));
          }
          break;
        case 3:
          v8 = *(_DWORD *)(v6 + 24);
          LODWORD(v9) = v8 - 1;
          if ( v8 )
          {
            v10 = *(_QWORD *)(v6 + 32);
            for ( j = 0; j < v8; ++j )
            {
              v12 = *(_BYTE *)(v10 + j);
              if ( v12 >= 0xAu )
              {
                v13 = 3 - (v12 < 0x64u);
              }
              else
              {
                v13 = 1;
              }
              v9 = (unsigned int)(v13 + v9);
            }
          }
          else
          {
            v9 = 0LL;
          }
          *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = v9 + 1;
          ConPrintf("length=%x,size=%x\n", v9, *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL));
          v14 = HeapAlloc(gpheapGlobal, 0x52545348u, *(unsigned int *)(*(_QWORD *)(a2 + 88) + 24LL));
          *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) = v14;
          if ( v14 )
          {
            v15 = *(_QWORD *)(a2 + 80);
            if ( *(_DWORD *)(v15 + 24) )
            {
              v16 = 0;
              v17 = 0;
              do
              {
                v18 = *(unsigned __int8 *)(v16 + *(_QWORD *)(v15 + 32));
                v19 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL);
                if ( (unsigned __int8)v18 >= 0xAu )
                {
                  v23 = v17 + 1;
                  v24 = (int)((unsigned int)v18 / 0xA) % 10;
                  if ( (unsigned __int8)v18 >= 0x64u )
                  {
                    *(_BYTE *)(v17 + v19) = HTOALookupTable[(int)((unsigned int)v18 / 0x64) % 10];
                    *(_BYTE *)(v23 + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = HTOALookupTable[v24];
                    *(_BYTE *)(v17 + 2 + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = HTOALookupTable[(unsigned int)v18 % 0xA];
                    v22 = 3;
                    v21 = 4;
                  }
                  else
                  {
                    *(_BYTE *)(v17 + v19) = HTOALookupTable[v24];
                    *(_BYTE *)(v23 + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = HTOALookupTable[(unsigned int)v18 % 0xA];
                    v22 = 2;
                    v21 = 3;
                  }
                }
                else
                {
                  v20 = HTOALookupTable[v18];
                  v21 = 2;
                  *(_BYTE *)(v17 + v19) = v20;
                  v22 = 1;
                }
                v25 = v17 + v22;
                ++v16;
                v17 += v21;
                *(_BYTE *)(v25 + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = 44;
                v15 = *(_QWORD *)(a2 + 80);
              }
              while ( v16 < *(_DWORD *)(v15 + 24) );
            }
LABEL_33:
            *(_BYTE *)(v9 + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = 0;
            return (unsigned int)WriteObject(a1, v35, *(_QWORD *)(a2 + 88));
          }
          break;
        default:
          v5 = -1072431098;
          LogError(-1072431098);
          AcpiDiagTraceAmlError(a1, -1072431098);
          v7 = 186;
LABEL_30:
          PrintDebugMessage(v7, 0LL, 0LL, 0LL, 0LL);
          return v5;
      }
      v5 = -1073741670;
      LogError(-1073741670);
      AcpiDiagTraceAmlError(a1, -1073741670);
      v7 = 185;
      goto LABEL_30;
    }
  }
  return v5;
}
