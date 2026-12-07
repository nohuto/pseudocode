/*
 * XREFs of NewObjData
 * Callers:
 *     AMLICreateNativeNamespaceObject
 *     AMLICreateOverrideObjectDefault
 *     AMLICreateOverrideObjectDep
 * Callees:
 *     AcpiDiagTraceAmlError
 *     GetObjectTypeName
 *     HeapAlloc
 *     LogError
 *     PrintDebugMessage
 */

LPVOID __fastcall NewObjData(HANDLE a1, __int64 a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  SIZE_T v6; // r8
  DWORD v7; // edx
  __int64 v8; // rbx
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  const void *ObjectTypeName; // rax

  v2 = *(unsigned __int16 *)(a2 + 2);
  if ( (unsigned __int16)v2 > 0x82u )
  {
    v16 = v2 - 131;
    if ( !v16 )
    {
      v6 = *(unsigned int *)(a2 + 24);
      v7 = 1329874504;
      return HeapAlloc(a1, v7, v6);
    }
    if ( v16 == 1 )
    {
      v6 = *(unsigned int *)(a2 + 24);
      v7 = 1180191048;
      return HeapAlloc(a1, v7, v6);
    }
    goto LABEL_33;
  }
  if ( (_WORD)v2 == 130 )
  {
    v6 = *(unsigned int *)(a2 + 24);
    v7 = 1179337288;
    return HeapAlloc(a1, v7, v6);
  }
  if ( v2 > 8 )
  {
    v10 = v2 - 9;
    if ( !v10 )
    {
      v6 = *(unsigned int *)(a2 + 24);
      v7 = 1414876488;
      return HeapAlloc(a1, v7, v6);
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      v6 = *(unsigned int *)(a2 + 24);
      v7 = 1196576584;
      return HeapAlloc(a1, v7, v6);
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v6 = *(unsigned int *)(a2 + 24);
      v7 = 1397903432;
      return HeapAlloc(a1, v7, v6);
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v6 = *(unsigned int *)(a2 + 24);
      v7 = 1330794568;
      return HeapAlloc(a1, v7, v6);
    }
    if ( v13 == 2 )
    {
      v6 = *(unsigned int *)(a2 + 24);
      v7 = 1145455176;
      return HeapAlloc(a1, v7, v6);
    }
    goto LABEL_33;
  }
  if ( v2 == 8 )
  {
    v6 = *(unsigned int *)(a2 + 24);
    v7 = 1413827912;
    return HeapAlloc(a1, v7, v6);
  }
  v4 = v2 - 2;
  if ( !v4 )
  {
    v6 = *(unsigned int *)(a2 + 24);
    v7 = 1381258056;
    goto LABEL_8;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    v14 = v5 - 1;
    if ( !v14 )
    {
      v6 = *(unsigned int *)(a2 + 24);
      v7 = 1196118088;
      goto LABEL_8;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      v6 = *(unsigned int *)(a2 + 24);
      v7 = 1430537800;
      return HeapAlloc(a1, v7, v6);
    }
    if ( v15 == 2 )
    {
      v6 = *(unsigned int *)(a2 + 24);
      v7 = 1314276680;
      return HeapAlloc(a1, v7, v6);
    }
LABEL_33:
    v8 = 0LL;
    LogError(-1072431101);
    AcpiDiagTraceAmlError(0LL, -1072431101);
    ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a2 + 2));
    PrintDebugMessage(0x70u, ObjectTypeName, 0LL, 0LL, 0LL);
    return (LPVOID)v8;
  }
  v6 = *(unsigned int *)(a2 + 24);
  v7 = 1179992648;
LABEL_8:
  a1 = gpheapGlobal;
  return HeapAlloc(a1, v7, v6);
}
