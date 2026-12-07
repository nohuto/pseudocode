/*
 * XREFs of ValidatePointerOffset
 * Callers:
 *     <none>
 * Callees:
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall ValidatePointerOffset(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned int *a4)
{
  int v4; // r15d
  unsigned int v5; // ebp
  unsigned __int64 v6; // rbx
  unsigned __int16 *v8; // rsi
  int v9; // edi
  __int64 v11; // rcx
  __int64 v12; // rax
  _DWORD *v13; // rax
  int v14; // edx
  int v15; // ecx
  int v16; // r8d
  int v17; // r8d
  __int64 v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-58h]
  __int64 v21; // [rsp+38h] [rbp-50h]
  __int64 v22; // [rsp+40h] [rbp-48h]
  __int64 v23; // [rsp+48h] [rbp-40h]
  __int64 v24; // [rsp+50h] [rbp-38h]
  __int64 v25; // [rsp+58h] [rbp-30h]
  int v26; // [rsp+94h] [rbp+Ch]
  int v27; // [rsp+A4h] [rbp+1Ch]

  v27 = HIDWORD(a3);
  v26 = HIDWORD(a1);
  v4 = a3;
  v5 = 0;
  v6 = a3;
  *(_QWORD *)a4 = a3;
  v8 = (unsigned __int16 *)a2;
  v9 = a1;
  if ( a3 )
  {
    v11 = *(_QWORD *)(a2 + 24);
    LOBYTE(a2) = 19;
    v12 = HMValidateHandleNoSecure(v11, a2);
    if ( v12 )
    {
      v13 = *(_DWORD **)(v12 + 480);
      v14 = v9 + v4;
      v15 = v26 + v27;
      if ( v9 + v4 >= v13[40] )
      {
        v16 = v13[42];
        if ( v14 >= v16 )
        {
          v14 = v16 - 1;
        }
      }
      else
      {
        v14 = v13[40];
      }
      if ( v15 >= v13[41] )
      {
        v17 = v13[43];
        if ( v15 >= v17 )
        {
          v15 = v17 - 1;
        }
      }
      else
      {
        v15 = v13[41];
      }
      v6 = __PAIR64__(v15 - v26, v14 - v9);
    }
    *(_QWORD *)a4 = v6;
    v5 = 1;
  }
  if ( (unsigned int)TouchTargetingEnabledForInput(*((_QWORD *)v8 + 5), (__int64)(v8 + 4)) )
  {
    EtwTraceTouchTargetingOffset(*a4, a4[1], *((unsigned int *)v8 + 3), *v8);
    LODWORD(v25) = *((_DWORD *)v8 + 36);
    LODWORD(v24) = *((_DWORD *)v8 + 31);
    LODWORD(v23) = *((_DWORD *)v8 + 29);
    LODWORD(v22) = *((_DWORD *)v8 + 30);
    LODWORD(v21) = *((_DWORD *)v8 + 28);
    LODWORD(v20) = *((_DWORD *)v8 + 11);
    LODWORD(v19) = *((_DWORD *)v8 + 10);
    LODWORD(v18) = *((_DWORD *)v8 + 27);
    EtwTraceTouchTargetingPointerEvent(
      *((unsigned int *)v8 + 3),
      *v8,
      *((unsigned int *)v8 + 2),
      *((unsigned int *)v8 + 5),
      v18,
      v19,
      v20,
      v21,
      v22,
      v23,
      v24,
      v25);
  }
  return v5;
}
