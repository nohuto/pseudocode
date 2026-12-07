/*
 * XREFs of AlpcpExposeAttributes
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     AlpcpProcessConnectionRequest
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveMessage
 * Callees:
 *     AlpcpExposeContextAttribute
 *     AlpcpExposeHandleAttribute
 *     AlpcpExposeTokenAttribute
 *     AlpcpExposeViewAttribute
 *     AlpcpExposeWorkOnBehalfAttribute
 *     Feature_2366787898__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall AlpcpExposeAttributes(_DWORD *a1, int a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  _DWORD *v8; // r13
  __int64 v9; // rcx
  unsigned int *v10; // rsi
  _DWORD *v11; // r15
  _QWORD *v12; // rax
  __int64 v13; // r15
  _DWORD *v14; // r15
  __int64 v15; // rbp
  int v16; // eax
  int v17; // eax
  bool v18; // zf
  int v19; // r15d
  __int64 v20; // rcx
  __int64 v21; // r12
  __int64 v22; // r12
  int v23; // edx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  bool v30; // zf
  int v31; // r15d
  __int64 v32; // r8
  __int64 v33; // rbp
  __int64 v34; // rcx
  __int64 v35; // r8
  int v36; // edx
  __int64 v37; // rbp
  int v38; // r9d
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // ecx
  int v43; // r8d
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 result; // rax
  unsigned int v48; // [rsp+20h] [rbp-68h] BYREF
  int v49; // [rsp+24h] [rbp-64h]
  int v50; // [rsp+28h] [rbp-60h]
  int v51; // [rsp+2Ch] [rbp-5Ch]
  __int128 v52; // [rsp+30h] [rbp-58h] BYREF
  __int64 v53; // [rsp+40h] [rbp-48h]
  int v54; // [rsp+48h] [rbp-40h]
  int v56; // [rsp+98h] [rbp+10h]

  v5 = a4;
  v48 = 0;
  v8 = a1;
  if ( (unsigned int)Feature_2366787898__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = &v48;
  }
  else
  {
    v10 = (unsigned int *)(a5 + 4);
    *(_DWORD *)(a5 + 4) = 0;
  }
  if ( a2 >= 0 )
  {
    if ( (int)v5 < 0 && *(_QWORD *)(a3 + 136) )
    {
      *(_DWORD *)(a5 + 8) = 0;
      v9 = *(_QWORD *)(*(_QWORD *)(a3 + 136) + 8LL);
      *(_QWORD *)(a5 + 24) = v9;
      *v10 |= 0x80000000;
    }
    if ( (v5 & 0x40000000) != 0 )
    {
      AlpcpExposeViewAttribute(v9, a3, a5 + ((v5 >> 63) & 0x18) + 8, v10);
      v31 = v5 & 0x40000000;
    }
    else
    {
      v31 = 0;
    }
    if ( (v5 & 0x20000000) != 0 )
    {
      v32 = ((v5 >> 63) & 0x18) + 40;
      if ( (v5 & 0x40000000) == 0 )
      {
        v32 = ((v5 >> 63) & 0x18) + 8;
      }
      AlpcpExposeContextAttribute((__int64)a1, a3, a5 + v32, v10);
      v56 = v5 & 0x20000000;
    }
    else
    {
      v31 = v5 & 0x40000000;
      v56 = 0;
    }
    v33 = (v5 >> 63) & 0x18;
    if ( (v5 & 0x10000000) != 0 )
    {
      v34 = v33 + 40;
      if ( !v31 )
      {
        v34 = v33 + 8;
      }
      v8 = a1;
      v35 = v34 + 32;
      if ( (v5 & 0x20000000) == 0 )
      {
        v35 = v34;
      }
      AlpcpExposeHandleAttribute(a1, a3, a5 + v35, v10);
      v36 = v56;
      v49 = v5 & 0x40000000;
      v50 = v5 & 0x10000000;
    }
    else
    {
      v36 = v5 & 0x20000000;
      v49 = v31;
      v8 = a1;
      v56 = v5 & 0x20000000;
      v50 = 0;
    }
    v37 = v33 + 8;
    v38 = v5 & 0x8000000;
    v51 = v5 & 0x8000000;
    if ( (v5 & 0x8000000) != 0 )
    {
      v39 = v37 + 32;
      if ( !v31 )
      {
        v39 = v37;
      }
      v40 = v39 + 32;
      if ( !v36 )
      {
        v40 = v39;
      }
      v41 = v40 + 24;
      if ( (v5 & 0x10000000) == 0 )
      {
        v41 = v40;
      }
      AlpcpExposeTokenAttribute((__int64)v8, a3, (_QWORD *)(a5 + v41), v10);
      v42 = v49;
      v43 = v50;
      v38 = v51;
    }
    else
    {
      v42 = v31;
      v43 = v5 & 0x10000000;
    }
    if ( (v5 & 0x2000000) != 0 )
    {
      v44 = v37 + 32;
      if ( !v42 )
      {
        v44 = v37;
      }
      v45 = v44 + 32;
      if ( !v56 )
      {
        v45 = v44;
      }
      v29 = v45 + 24;
      if ( !v43 )
      {
        v29 = v45;
      }
      v30 = v38 == 0;
      goto LABEL_89;
    }
  }
  else
  {
    if ( (int)v5 < 0 && *(_QWORD *)(a3 + 136) )
    {
      *(_DWORD *)(a5 + 8) = 0;
      v9 = *(unsigned int *)(*(_QWORD *)(a3 + 136) + 8LL);
      *(_DWORD *)(a5 + 16) = v9;
      *v10 |= 0x80000000;
    }
    if ( (v5 & 0x40000000) != 0 )
    {
      v53 = 0LL;
      v54 = 0;
      v11 = (_DWORD *)(a5 + ((v5 >> 63) & 0xC) + 8);
      v52 = 0LL;
      AlpcpExposeViewAttribute(v9, a3, (__int64)&v52, v10);
      if ( (*v10 & 0x40000000) != 0 )
      {
        *v11 = v52;
        v11[1] = DWORD2(v52);
        v11[2] = v53;
        v11[3] = v54;
      }
    }
    if ( (v5 & 0x20000000) != 0 )
    {
      v12 = (_QWORD *)(a3 + 64);
      v13 = ((v5 >> 63) & 0xC) + 24;
      if ( (v5 & 0x40000000) == 0 )
      {
        v13 = ((v5 >> 63) & 0xC) + 8;
      }
      v14 = (_DWORD *)(a5 + v13);
      if ( *(_DWORD **)(a3 + 56) == v8 || (_DWORD *)*v12 == v8 )
      {
        v15 = *(_QWORD *)(a3 + 128);
      }
      else
      {
        v15 = *(_QWORD *)(a3 + 120);
      }
      *v14 = v15;
      if ( *(_DWORD **)(a3 + 56) == v8 || (_DWORD *)*v12 == v8 )
      {
        v16 = *(_DWORD *)(a3 + 72);
      }
      else
      {
        v16 = *(_DWORD *)(a3 + 44);
      }
      v14[2] = v16;
      if ( (v8[104] & 6) == 4 )
      {
        v17 = *(_DWORD *)(a3 + 104);
      }
      else
      {
        v17 = *(_DWORD *)(a3 + 112);
      }
      v14[1] = v17;
      if ( (unsigned int)Feature_2366787898__private_IsEnabledDeviceUsageNoInline() )
      {
        v18 = v15 == 0;
      }
      else
      {
        v18 = *v14 == 0;
      }
      if ( !v18 )
      {
        *v10 |= 0x20000000u;
      }
    }
    v19 = v5 & 0x10000000;
    if ( (v5 & 0x10000000) != 0 )
    {
      v52 = 0LL;
      v20 = ((v5 >> 63) & 0xC) + 24;
      if ( (v5 & 0x40000000) == 0 )
      {
        v20 = ((v5 >> 63) & 0xC) + 8;
      }
      v21 = v20 + 20;
      if ( (v5 & 0x20000000) == 0 )
      {
        v21 = v20;
      }
      LODWORD(v53) = 0;
      v22 = a5 + v21;
      AlpcpExposeHandleAttribute(v8, a3, (__int64)&v52, v10);
      if ( (*v10 & 0x10000000) != 0 )
      {
        *(_DWORD *)v22 = v52;
        v19 = v5 & 0x10000000;
        *(_DWORD *)(v22 + 4) = DWORD2(v52);
        *(_QWORD *)(v22 + 8) = v53;
      }
    }
    v23 = v5 & 0x8000000;
    if ( (v5 & 0x8000000) != 0 )
    {
      v24 = ((v5 >> 63) & 0xC) + 24;
      if ( (v5 & 0x40000000) == 0 )
      {
        v24 = ((v5 >> 63) & 0xC) + 8;
      }
      v25 = v24 + 20;
      if ( (v5 & 0x20000000) == 0 )
      {
        v25 = v24;
      }
      v26 = v25 + 16;
      if ( (v5 & 0x10000000) == 0 )
      {
        v26 = v25;
      }
      AlpcpExposeTokenAttribute((__int64)v8, a3, (_QWORD *)(a5 + v26), v10);
      v23 = v5 & 0x8000000;
    }
    else
    {
      v19 = v5 & 0x10000000;
    }
    if ( (v5 & 0x2000000) != 0 )
    {
      v27 = ((v5 >> 63) & 0xC) + 24;
      if ( (v5 & 0x40000000) == 0 )
      {
        v27 = ((v5 >> 63) & 0xC) + 8;
      }
      v28 = v27 + 20;
      if ( (v5 & 0x20000000) == 0 )
      {
        v28 = v27;
      }
      v29 = v28 + 16;
      if ( !v19 )
      {
        v29 = v28;
      }
      v30 = v23 == 0;
LABEL_89:
      v46 = v29 + 24;
      if ( v30 )
      {
        v46 = v29;
      }
      AlpcpExposeWorkOnBehalfAttribute((__int64)v8, a3, (_QWORD *)(a5 + v46), v10);
    }
  }
  result = Feature_2366787898__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    result = v48;
    *(_DWORD *)(a5 + 4) = v48;
  }
  return result;
}
