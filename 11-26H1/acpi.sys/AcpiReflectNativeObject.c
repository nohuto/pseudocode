/*
 * XREFs of AcpiReflectNativeObject
 * Callers:
 *     <none>
 * Callees:
 *     AcpiPauseInterpreterForNamespaceUpdates
 *     AMLICreateNativeNamespaceObject
 *     AMLIResumeInterpreter
 */

__int64 __fastcall AcpiReflectNativeObject(__int64 a1)
{
  __int64 v1; // r13
  char v2; // r15
  char v3; // r12
  int v4; // ebx
  unsigned int i; // ebp
  __int64 j; // r14
  int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // r9d
  bool v11; // cf
  int v12; // edx
  unsigned int v13; // eax
  char v15; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v3 = 0;
  v4 = 0;
  for ( i = 0; i < 2; ++i )
  {
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 24); j = (unsigned int)(j + 1) )
    {
      v8 = *(_DWORD *)(a1 + 40 * j + 48);
      if ( i )
      {
        if ( (v8 & 1) != 0 )
        {
          v9 = *(_DWORD *)(a1 + 40 * j + 44);
LABEL_10:
          v10 = *(_DWORD *)(a1 + 40 * j + 52);
          v11 = v9 != 0;
          v12 = *(_DWORD *)(a1 + 40 * j + 40);
          v13 = *(_DWORD *)(a1 + 40 * j + 56);
          v15 = 0;
          v4 = AMLICreateNativeNamespaceObject(v11 ? 6 : 8, v12, v1, v10, v13, &v15);
          if ( v4 < 0 && v15 )
          {
            v4 = 0;
          }
LABEL_13:
          *(_DWORD *)(a1 + 40 * j + 64) = v4;
        }
      }
      else
      {
        v9 = *(_DWORD *)(a1 + 40 * j + 44);
        if ( v9 > 1 )
        {
          v4 = -1073741637;
          goto LABEL_13;
        }
        *(_DWORD *)(a1 + 40 * j + 64) = -1073741823;
        if ( (v8 & 1) == 0 )
        {
          goto LABEL_10;
        }
        v3 = 1;
      }
    }
    if ( !v3 )
    {
      break;
    }
    if ( i == 1 )
    {
      break;
    }
    v4 = AcpiPauseInterpreterForNamespaceUpdates();
    if ( v4 < 0 )
    {
      break;
    }
    v2 = 1;
  }
  if ( v2 )
  {
    AMLIResumeInterpreter();
  }
  return (unsigned int)v4;
}
