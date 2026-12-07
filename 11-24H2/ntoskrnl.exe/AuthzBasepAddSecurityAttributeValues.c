/*
 * XREFs of AuthzBasepAddSecurityAttributeValues
 * Callers:
 *     AuthzBasepAddSecurityAttribute
 * Callees:
 *     AuthzBasepAllocateSecurityAttributeValue
 *     AuthzBasepFindSecurityAttributeValue
 *     AuthzBasepRemoveSecurityAttributeValueFromLists
 *     memmove
 */

__int64 __fastcall AuthzBasepAddSecurityAttributeValues(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  unsigned int i; // r12d
  unsigned __int16 v6; // r8
  __int64 v7; // r14
  unsigned __int16 *v8; // rdx
  __int64 SecurityAttributeValue; // rax
  _QWORD *v10; // rsi
  __int64 v11; // rdx
  unsigned int v12; // edx
  _OWORD *v13; // rax
  _OWORD *v14; // rbx
  _QWORD *v15; // rdx
  _QWORD *v16; // rax
  int v18; // eax
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // rdx
  unsigned int v22; // edx

  if ( *(_WORD *)(a1 + 48) == *(_WORD *)(a2 + 16) )
  {
    v4 = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(a2 + 24) )
      {
        return v4;
      }
      v6 = *(_WORD *)(a1 + 48);
      if ( v6 == 1 || *(_WORD *)(a1 + 48) == 2 )
      {
        break;
      }
      if ( *(_WORD *)(a1 + 48) == 3 )
      {
        v8 = (unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 16LL * i);
        v7 = i;
        goto LABEL_11;
      }
      if ( *(_WORD *)(a1 + 48) == 4 )
      {
        v7 = i;
        v8 = (unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 24LL * i);
        goto LABEL_11;
      }
      if ( *(_WORD *)(a1 + 48) != 5 )
      {
        if ( *(_WORD *)(a1 + 48) == 6 )
        {
          break;
        }
        if ( *(_WORD *)(a1 + 48) != 16 )
        {
          return (unsigned int)-1073741811;
        }
      }
      v10 = (_QWORD *)(a2 + 32);
      v7 = i;
      SecurityAttributeValue = AuthzBasepFindSecurityAttributeValue(
                                 a1,
                                 (unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 16LL * i),
                                 v6);
LABEL_12:
      v11 = SecurityAttributeValue;
      if ( !SecurityAttributeValue )
      {
        v12 = 0;
        switch ( *(_WORD *)(a2 + 16) )
        {
          case 3:
            v12 = *(unsigned __int16 *)(*v10 + 16LL * i);
            break;
          case 4:
            v12 = *(unsigned __int16 *)(*v10 + 24LL * i + 8);
            break;
          case 5:
          case 0x10:
            v12 = *(_DWORD *)(*v10 + 16LL * i + 8);
            break;
        }
        v13 = AuthzBasepAllocateSecurityAttributeValue(v12);
        v14 = v13;
        if ( !v13 )
        {
          return (unsigned int)-1073741670;
        }
        switch ( *(_WORD *)(a2 + 16) )
        {
          case 1:
          case 2:
LABEL_24:
            *((_QWORD *)v13 + 5) = *(_QWORD *)(*v10 + 8 * v7);
            break;
          case 3:
            v19 = v13 + 4;
            v20 = *(unsigned __int16 *)(*v10 + 16LL * i);
            *((_WORD *)v13 + 20) = v20;
            *((_WORD *)v13 + 21) = v20;
            *((_QWORD *)v13 + 6) = v13 + 4;
            v21 = *(const void **)(*v10 + 16LL * i + 8);
            goto LABEL_36;
          case 4:
            *((_QWORD *)v13 + 5) = *(_QWORD *)(*v10 + 24 * v7);
            v19 = v13 + 4;
            v22 = *(unsigned __int16 *)(*v10 + 24 * v7 + 8);
            *((_WORD *)v13 + 24) = v22;
            v20 = v22;
            *((_QWORD *)v13 + 7) = v13 + 4;
            v21 = *(const void **)(*v10 + 24 * v7 + 16);
LABEL_36:
            memmove(v19, v21, v20);
            break;
          case 5:
            goto LABEL_42;
          case 6:
            goto LABEL_24;
          case 0x10:
LABEL_42:
            v19 = v13 + 4;
            v20 = *(unsigned int *)(*v10 + 16 * v7 + 8);
            *((_DWORD *)v13 + 12) = v20;
            *((_QWORD *)v13 + 5) = v13 + 4;
            v21 = *(const void **)(*v10 + 16 * v7);
            goto LABEL_36;
        }
        if ( (v14[2] & 2) == 0 )
        {
          v15 = *(_QWORD **)(a1 + 104);
          v16 = v14 + 1;
          if ( *v15 != a1 + 96 )
          {
            __fastfail(3u);
          }
          *v16 = a1 + 96;
          *((_QWORD *)v14 + 3) = v15;
          *v15 = v16;
          *(_QWORD *)(a1 + 104) = v16;
          *((_DWORD *)v14 + 8) |= 2u;
          ++*(_DWORD *)(a1 + 88);
        }
        continue;
      }
      v18 = *(_DWORD *)(SecurityAttributeValue + 32);
      if ( (v18 & 4) == 0 )
      {
        return (unsigned int)-1073741771;
      }
      *(_DWORD *)(v11 + 32) = v18 & 0xFFFFFFFB;
      AuthzBasepRemoveSecurityAttributeValueFromLists((_DWORD *)a1, (__int64 *)v11, 0);
      --*(_DWORD *)(a1 + 64);
    }
    v7 = i;
    v8 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 32) + 8LL * i);
LABEL_11:
    SecurityAttributeValue = AuthzBasepFindSecurityAttributeValue(a1, v8, v6);
    v10 = (_QWORD *)(a2 + 32);
    goto LABEL_12;
  }
  return (unsigned int)-1073741811;
}
