/*
 * XREFs of AccessFieldData
 * Callers:
 *     ReadFieldObj
 *     WriteFieldObj
 * Callees:
 *     _guard_dispatch_icall
 *     AccessBaseField
 *     AcpiDiagTraceAmlError
 *     DereferenceObjectEx
 *     GetFieldUnitRegionObj
 *     LogError
 *     memmove
 *     PrintDebugMessage
 *     PushAccFieldObj
 *     PushPreserveWriteObj
 */

__int64 __fastcall AccessFieldData(__int64 a1, __int64 a2, unsigned int *a3, __int64 *a4, char a5)
{
  unsigned int *v6; // rbx
  __int64 v9; // rdi
  __int64 result; // rax
  unsigned int v11; // ebx
  unsigned int v12; // ecx
  unsigned int v13; // r12d
  unsigned int v14; // eax
  __int64 v15; // r8
  unsigned int v16; // ecx
  unsigned int v17; // edi
  __int64 v18; // r15
  unsigned __int64 v19; // rbx
  __int64 v20; // r15
  int (__fastcall *v21)(_QWORD, unsigned __int64, _QWORD *, _QWORD, __int64 *); // rax
  __int64 v22; // rax
  __int64 v23; // r9
  unsigned int v24; // ecx
  unsigned int v25; // edi
  __int64 v26; // r15
  __int64 v27; // r8
  __int64 v28; // r15
  unsigned __int64 v29; // rbx
  __int64 v30; // rsi
  __int64 v31; // r14
  int (__fastcall *v32)(_QWORD, unsigned __int64, _QWORD *, _QWORD, __int64 *); // rax
  __int64 *v33; // rcx
  __int64 v34; // r8
  unsigned int v35; // ecx
  __int64 v36; // r11
  int v37; // r9d
  __int64 v38; // r11
  unsigned int v39; // r10d
  signed __int32 v40[8]; // [rsp+0h] [rbp-61h] BYREF
  __int64 v41; // [rsp+20h] [rbp-41h]
  _QWORD Src[2]; // [rsp+30h] [rbp-31h] BYREF
  _QWORD v43[14]; // [rsp+40h] [rbp-21h] BYREF
  __int64 v44; // [rsp+C8h] [rbp+67h] BYREF

  v6 = *(unsigned int **)(a2 + 32);
  if ( *(_WORD *)(a2 + 2) == 14 )
  {
    v12 = a3[3] & 0xF;
    v13 = 1;
    v14 = v12 - 1;
    if ( a5 )
    {
      if ( v14 <= 3 )
      {
        v13 = 1 << (v12 - 1);
      }
      v15 = *a3;
      if ( (unsigned int)v15 + v13 > v6[2] )
      {
        LogError(-1072431100);
        AcpiDiagTraceAmlError(a1, -1072431100);
        PrintDebugMessage(0xA0u, (const void *)*a3, (const void *)v6[2], (const void *)v13, 0LL);
        return (unsigned int)-1072431100;
      }
      v16 = a3[2];
      v17 = 0;
      v18 = 0LL;
      LODWORD(v44) = 0;
      Src[0] = 0LL;
      if ( v16 < 0x40 )
      {
        v18 = 1LL << v16;
      }
      if ( v13 > 8 )
      {
        *a4 = -1LL;
        return 0LL;
      }
      v19 = v15 + *(_QWORD *)v6;
      v20 = (v18 - 1) << a3[1];
      if ( !AcpiSecureKernelRunning
        || (v21 = *(int (__fastcall **)(_QWORD, unsigned __int64, _QWORD *, _QWORD, __int64 *))(PmHalDispatchTable + 144)) == 0LL
        || v21(0LL, v19, Src, v13, &v44) < 0 )
      {
        if ( !(v19 % v13) )
        {
          switch ( v13 )
          {
            case 1u:
              v22 = *(unsigned __int8 *)v19;
              break;
            case 4u:
              v22 = *(unsigned int *)v19;
              break;
            case 2u:
              v22 = *(unsigned __int16 *)v19;
              break;
            case 8u:
              v22 = *(_QWORD *)v19;
              break;
            default:
              v22 = -1LL;
              break;
          }
          goto LABEL_20;
        }
        memmove(Src, (const void *)v19, v13);
      }
      v22 = Src[0];
LABEL_20:
      *a4 = v20 & v22;
      return v17;
    }
    if ( v14 <= 3 )
    {
      v13 = 1 << (v12 - 1);
    }
    v23 = *a3;
    if ( (unsigned int)v23 + v13 > v6[2] )
    {
      LogError(-1072431100);
      AcpiDiagTraceAmlError(a1, -1072431100);
      PrintDebugMessage(0xD3u, (const void *)*a3, (const void *)v6[2], (const void *)v13, 0LL);
      return (unsigned int)-1072431100;
    }
    else
    {
      v24 = a3[2];
      v25 = 0;
      v43[4] = 0xFFFFFFFFLL;
      v26 = 0LL;
      LODWORD(v44) = 0;
      if ( v24 < 0x40 )
      {
        v26 = 1LL << v24;
      }
      Src[0] = 0LL;
      v43[0] = 0LL;
      v43[1] = 255LL;
      v27 = 0LL;
      v43[2] = 0xFFFFLL;
      v43[3] = 0LL;
      memset(&v43[5], 0, 24);
      v43[8] = -1LL;
      if ( v13 > 8 )
      {
        return v25;
      }
      v28 = (v26 - 1) << a3[1];
      v29 = v23 + *(_QWORD *)v6;
      v30 = *a4 & v28;
      v31 = v43[v13];
      if ( !AcpiSecureKernelRunning )
      {
        goto LABEL_35;
      }
      v32 = *(int (__fastcall **)(_QWORD, unsigned __int64, _QWORD *, _QWORD, __int64 *))(PmHalDispatchTable + 144);
      if ( !v32 )
      {
        goto LABEL_35;
      }
      if ( v28 != v31 )
      {
        if ( v32(0LL, v29, Src, v13, &v44) < 0 )
        {
LABEL_34:
          v27 = Src[0];
LABEL_35:
          if ( v29 % v13 )
          {
            if ( v28 != v31 )
            {
              memmove(Src, (const void *)v29, v13);
              v27 = Src[0];
            }
            Src[0] = v30 | v27 & ~v28;
            memmove((void *)v29, Src, v13);
          }
          else
          {
            switch ( v13 )
            {
              case 1u:
                if ( v28 != v31 )
                {
                  v27 = *(unsigned __int8 *)v29;
                }
                Src[0] = v30 | v27 & ~v28;
                *(_BYTE *)v29 = Src[0];
                _InterlockedOr(v40, 0);
                break;
              case 4u:
                if ( v28 != v31 )
                {
                  v27 = *(unsigned int *)v29;
                }
                Src[0] = v30 | v27 & ~v28;
                *(_DWORD *)v29 = Src[0];
                _InterlockedOr(v40, 0);
                break;
              case 2u:
                if ( v28 != v31 )
                {
                  v27 = *(unsigned __int16 *)v29;
                }
                Src[0] = v30 | v27 & ~v28;
                *(_WORD *)v29 = Src[0];
                _InterlockedOr(v40, 0);
                break;
              case 8u:
                if ( v28 != v31 )
                {
                  v27 = *(_QWORD *)v29;
                }
                Src[0] = v30 | v27 & ~v28;
                *(_QWORD *)v29 = Src[0];
                KeFlushWriteBuffer();
                break;
            }
          }
          return v25;
        }
        v27 = Src[0];
      }
      v33 = &v44;
      Src[0] = v30 | v27 & ~v28;
      LOBYTE(v33) = 1;
      if ( (*(int (__fastcall **)(__int64 *, unsigned __int64, _QWORD *, _QWORD, __int64 *))(PmHalDispatchTable + 144))(
             v33,
             v29,
             Src,
             v13,
             &v44) < 0 )
      {
        goto LABEL_34;
      }
    }
    return v25;
  }
  v9 = 0LL;
  v44 = 0LL;
  if ( *(_WORD *)(*(_QWORD *)v6 + 66LL) == 132 )
  {
    v34 = *(_QWORD *)(*(_QWORD *)v6 + 96LL);
    if ( a5 )
    {
      return PushAccFieldObj(
               a1,
               (__int64)ReadFieldObj,
               *(_QWORD *)(v34 + 8) + 64LL,
               (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 8) + 96LL) + 8LL),
               (__int64)a4,
               4u);
    }
    v35 = a3[2];
    v36 = 0LL;
    LOBYTE(v37) = 8;
    if ( v35 < 0x40 )
    {
      v36 = 1LL << v35;
    }
    v38 = ~((v36 - 1) << a3[1]);
    v39 = (a3[3] & 0xF) - 1;
    if ( v39 <= 3 )
    {
      if ( 8 << v39 >= 64 )
      {
LABEL_60:
        if ( (a3[3] & 0x60) == 0 && ((v9 - 1) & v38) != 0 )
        {
          return PushPreserveWriteObj(a1, *(_QWORD *)(v34 + 8) + 64LL, *a4, v38);
        }
        else
        {
          return PushAccFieldObj(
                   a1,
                   (__int64)WriteFieldObj,
                   *(_QWORD *)(v34 + 8) + 64LL,
                   (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 8) + 96LL) + 8LL),
                   (__int64)a4,
                   4u);
        }
      }
      v37 = 8 << v39;
    }
    v9 = 1LL << v37;
    goto LABEL_60;
  }
  result = GetFieldUnitRegionObj((__int64 *)v6, &v44);
  if ( !(_DWORD)result )
  {
    if ( v44 )
    {
      LOBYTE(v41) = a5;
      v11 = AccessBaseField(a1, v44, a3, a4, v41);
      DereferenceObjectEx(v44);
      return v11;
    }
  }
  return result;
}
