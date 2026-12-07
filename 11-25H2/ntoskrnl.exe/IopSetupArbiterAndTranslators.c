/*
 * XREFs of IopSetupArbiterAndTranslators
 * Callers:
 *     IopResourceRequirementsListToReqList
 * Callees:
 *     ExAllocatePool2
 *     IopCallArbiter
 *     IopFindLegacyBusDeviceNode
 *     IopFindResourceHandlerInfo
 *     IopQueryResourceHandlerInterface
 *     IopTranslateAndAdjustReqDesc
 */

__int64 __fastcall IopSetupArbiterAndTranslators(__int64 a1)
{
  __int64 v1; // r11
  __int64 v3; // rcx
  char v4; // r12
  char v5; // r8
  __int64 v6; // rax
  bool v7; // zf
  unsigned __int8 v8; // si
  int v9; // eax
  char v10; // r13
  _QWORD *v11; // rbx
  __int64 v12; // r14
  __int64 *v13; // rdx
  __int64 v14; // rdi
  unsigned __int16 v15; // r14
  __int64 i; // rax
  int v17; // eax
  __int64 v18; // r14
  _BYTE *v19; // rax
  __int64 result; // rax
  char ResourceHandlerInfo; // al
  unsigned __int8 v22; // r8
  __int16 v23; // di
  _QWORD *v24; // rcx
  _QWORD *LegacyBusDeviceNode; // rax
  _QWORD *v26; // r9
  int v27; // eax
  __int64 v28; // rdi
  char *Pool2; // rax
  unsigned __int64 v30; // rdx
  _QWORD *v31; // rcx
  _QWORD *v32; // rax
  unsigned __int64 *v33; // rcx
  __int64 v34; // rdi
  int v35; // eax
  __int64 v36; // r8
  char v37; // r9
  __int64 v38; // [rsp+30h] [rbp-28h] BYREF
  __int64 v39[4]; // [rsp+38h] [rbp-20h] BYREF
  char v40; // [rsp+A0h] [rbp+48h]
  char v41; // [rsp+A8h] [rbp+50h]
  __int64 v42; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v43; // [rsp+B8h] [rbp+60h]

  v1 = 0LL;
  v41 = 1;
  v38 = 0LL;
  v3 = *(_QWORD *)(a1 + 72);
  v4 = 0;
  v43 = v3;
  v5 = 0;
  v39[0] = 0LL;
  v6 = *(_QWORD *)(a1 + 32);
  v40 = 0;
  v42 = 0LL;
  LOBYTE(v6) = *(_BYTE *)(*(_QWORD *)(v6 + 64) + 1LL);
  v7 = (_BYTE)v6 == 7;
  v8 = v6;
  v9 = *(_DWORD *)(a1 + 80);
  if ( v7 )
  {
    v8 = 3;
  }
  if ( v9 != 1 || (v10 = 1, *(_DWORD *)a1) )
  {
    v10 = 0;
  }
  if ( !v3 || v9 == 1 )
  {
    v11 = IopRootDeviceNode;
  }
  else
  {
    v11 = *(_QWORD **)(*(_QWORD *)(v3 + 312) + 40LL);
  }
  while ( v11 )
  {
    if ( v11 != IopRootDeviceNode || v5 || v10 )
    {
      if ( !v4 )
      {
        v12 = v11[4];
        if ( v12 != v3 )
        {
          ResourceHandlerInfo = IopFindResourceHandlerInfo(2, v11, v8, &v38);
          v1 = 0LL;
          if ( ResourceHandlerInfo )
          {
            goto LABEL_61;
          }
          if ( v8 > 0xFu )
          {
            v23 = 0;
          }
          else
          {
            v23 = 1 << v8;
          }
          v27 = IopQueryResourceHandlerInterface(2, v12, v22, &v42);
          *((_WORD *)v11 + 263) |= v23;
          v1 = 0LL;
          if ( v27 >= 0 )
          {
            v28 = v42;
LABEL_58:
            Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x70uLL, '  pP');
            v1 = 0LL;
            v30 = (unsigned __int64)Pool2;
            if ( !Pool2 )
            {
              return 3221225626LL;
            }
            *((_WORD *)Pool2 + 52) = 0;
            *((_QWORD *)Pool2 + 12) = Pool2 + 88;
            *((_QWORD *)Pool2 + 11) = Pool2 + 88;
            *((_QWORD *)Pool2 + 10) = Pool2 + 72;
            *((_QWORD *)Pool2 + 9) = Pool2 + 72;
            v31 = Pool2 + 40;
            *((_QWORD *)Pool2 + 6) = Pool2 + 40;
            v32 = Pool2 + 56;
            *v31 = v31;
            v32[1] = v32;
            *v32 = v32;
            *(_QWORD *)(v30 + 8) = v30;
            *(_QWORD *)v30 = v30;
            *(_BYTE *)(v30 + 16) = v8;
            *(_QWORD *)(v30 + 32) = v11;
            v33 = (unsigned __int64 *)v11[62];
            if ( (_QWORD *)*v33 != v11 + 61 )
            {
LABEL_74:
              __fastfail(3u);
            }
            *(_QWORD *)v30 = v11 + 61;
            *(_QWORD *)(v30 + 8) = v33;
            *v33 = v30;
            v11[62] = v30;
            *(_QWORD *)(v30 + 24) = v28;
            v34 = v30 & -(__int64)(v28 != 0);
            v38 = v34;
          }
          else
          {
            *((_WORD *)v11 + 262) |= v23;
            if ( v8 > 0xFu )
            {
              v28 = 0LL;
              v42 = 0LL;
              goto LABEL_58;
            }
LABEL_61:
            v34 = v38;
          }
          if ( v34 )
          {
            v4 = 1;
            if ( (*(_DWORD *)(*(_QWORD *)(v34 + 24) + 40LL) & 1) != 0
              && (v35 = IopCallArbiter(v34, 7LL, *(__int128 **)(a1 + 32)), v1 = 0LL, v35 < 0) )
            {
              v4 = 0;
            }
            else
            {
              *(_QWORD *)(a1 + 288) = v34;
              *(_WORD *)(v34 + 104) = 0;
            }
          }
        }
      }
      if ( v41 != (_BYTE)v1 )
      {
        v13 = v11 + 63;
        v14 = v1;
        v15 = 1 << v8;
        if ( ((unsigned __int16)(1 << v8) & (_WORD)v11[65]) != 0 )
        {
          goto LABEL_22;
        }
        if ( (v15 & *((_WORD *)v11 + 261)) != 0 || v8 > 0xFu )
        {
          for ( i = *v13; (__int64 *)i != v13; i = *(_QWORD *)i )
          {
            if ( *(_BYTE *)(i + 16) == v8 )
            {
              if ( v8 <= 0xFu || *(_QWORD *)(i + 24) != v1 )
              {
                v14 = i;
              }
              if ( v14 )
              {
LABEL_21:
                v40 = 1;
              }
              goto LABEL_22;
            }
          }
          if ( v8 > 0xFu )
          {
            v15 = v1;
          }
        }
        v17 = IopQueryResourceHandlerInterface(1, v11[4], v8, &v42);
        *((_WORD *)v11 + 261) |= v15;
        v1 = 0LL;
        if ( v17 < 0 )
        {
          *((_WORD *)v11 + 260) |= v15;
          if ( v8 <= 0xFu )
          {
            goto LABEL_22;
          }
          v18 = 0LL;
          v42 = 0LL;
        }
        else
        {
          v18 = v42;
        }
        v19 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, '  pP');
        v1 = 0LL;
        v14 = (__int64)v19;
        if ( !v19 )
        {
          return 3221225626LL;
        }
        v19[16] = v8;
        *((_QWORD *)v19 + 1) = v19;
        *(_QWORD *)v19 = v19;
        *((_QWORD *)v19 + 3) = v18;
        *((_QWORD *)v19 + 4) = v11;
        v24 = (_QWORD *)v11[64];
        if ( (_QWORD *)*v24 != v11 + 63 )
        {
          goto LABEL_74;
        }
        *(_QWORD *)v19 = v11 + 63;
        *((_QWORD *)v19 + 1) = v24;
        *v24 = v19;
        v11[64] = v19;
        if ( v18 )
        {
          goto LABEL_21;
        }
        v14 = 0LL;
LABEL_22:
        if ( !v4 && v14 )
        {
          result = IopTranslateAndAdjustReqDesc(*(_QWORD *)(a1 + 32), v14, v39);
          v1 = 0LL;
          if ( (int)result < 0 )
          {
            return result;
          }
          v36 = v39[0];
          v37 = v41;
          v7 = *(_BYTE *)(*(_QWORD *)(v39[0] + 64) + 1LL) == 7;
          v8 = *(_BYTE *)(*(_QWORD *)(v39[0] + 64) + 1LL);
          *(_QWORD *)(v39[0] + 32) = *(_QWORD *)(a1 + 32);
          *(_QWORD *)(a1 + 32) = v36;
          if ( v7 )
          {
            v8 = 3;
          }
          if ( (_DWORD)result == 288 )
          {
            v37 = 0;
          }
          v41 = v37;
        }
      }
      v11 = (_QWORD *)v11[2];
LABEL_24:
      v3 = v43;
      v5 = v40;
    }
    else
    {
      v10 = 1;
      LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(*(_DWORD *)a1, *(_DWORD *)(a1 + 4));
      v3 = v43;
      v11 = LegacyBusDeviceNode;
      v5 = v40;
      if ( LegacyBusDeviceNode == v26 )
      {
        v3 = v43;
        if ( **(_DWORD **)(*(_QWORD *)(a1 + 16) + 8LL) == (_DWORD)v1 )
        {
          v11 = IopFindLegacyBusDeviceNode(1, 0);
          goto LABEL_24;
        }
      }
    }
  }
  return v4 == 0 ? 0xC000008A : 0;
}
