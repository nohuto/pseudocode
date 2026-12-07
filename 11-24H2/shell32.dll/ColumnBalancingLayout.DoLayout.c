/*
 * XREFs of ?DoLayout@ColumnBalancingLayout@@UEAAXPEAVElement@DirectUI@@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

void __fastcall ColumnBalancingLayout::DoLayout(
        ColumnBalancingLayout *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        unsigned int a4)
{
  int v4; // ebx
  __int64 Children; // rax
  int v8; // esi
  int v9; // r12d
  int v10; // r8d
  unsigned int v11; // r14d
  __int64 v12; // rcx
  int v13; // r13d
  __int64 v14; // r15
  __int64 v15; // r11
  int v16; // r9d
  int v17; // r10d
  int v18; // r10d
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // edx
  int v22; // eax
  int v23; // ebx
  int v24; // esi
  __int64 v25; // rax
  int v26; // ebx
  __int64 v27; // rax
  int v28; // ebx
  __int64 v29; // rax
  int v30; // ebx
  int v31; // esi
  __int64 ChildFromLayoutIndex; // rax
  __int64 v33; // [rsp+20h] [rbp-98h]
  __int64 v34; // [rsp+28h] [rbp-90h]
  __int64 v35; // [rsp+30h] [rbp-88h]
  __int64 v36; // [rsp+38h] [rbp-80h]
  int v39; // [rsp+48h] [rbp-70h]
  unsigned int LayoutChildCount; // [rsp+4Ch] [rbp-6Ch]
  __int64 v41; // [rsp+50h] [rbp-68h]
  __int64 v42; // [rsp+58h] [rbp-60h] BYREF

  v4 = a4;
  if ( *((_QWORD *)this + 4) && !DirectUI::Layout::IsCacheDirty(this) )
  {
    v42 = 0LL;
    LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((__int64)this, (__int64)a2);
    Children = DirectUI::Element::GetChildren((__int64)a2, (__int64)&v42);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v41 = Children;
    v11 = 0;
    v12 = Children;
    v13 = 1;
    if ( LayoutChildCount )
    {
      v14 = 0LL;
      do
      {
        v15 = *((_QWORD *)this + 4);
        v16 = *(_DWORD *)(v14 + v15 + 12);
        v17 = v16;
        v39 = *(_DWORD *)(v14 + v15 + 4);
        if ( v16 <= v10 )
        {
          v17 = v10;
        }
        v18 = *(_DWORD *)(v14 + v15 + 4) + *(_DWORD *)(v14 + v15 + 20) + v17;
        if ( v18 + v8 > v4 && !v13 )
        {
          v9 += *((_DWORD *)this + 10);
          v8 = 0;
          v10 = 0;
          v13 = 1;
        }
        if ( !*(_DWORD *)(v14 + v15 + 24) )
        {
          v30 = *((_DWORD *)this + 10);
          if ( v10 > v16 )
          {
            v16 = v10;
          }
          v31 = v16 + v8;
          ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex((__int64)this, (__int64)a2, v11, v12);
          LODWORD(v36) = v39;
          LODWORD(v35) = v30;
          v4 = a4;
          LODWORD(v34) = v31;
          LODWORD(v33) = v9;
          DirectUI::Layout::UpdateLayoutRect((__int64)a2, a3, a4, ChildFromLayoutIndex, v33, v34, v35, v36);
          v8 = *(_DWORD *)(v14 + *((_QWORD *)this + 4) + 4) + v31;
          v13 = 0;
          goto LABEL_25;
        }
        if ( v13 )
        {
          v28 = *((_DWORD *)this + 10);
          v29 = DirectUI::Layout::GetChildFromLayoutIndex((__int64)this, (__int64)a2, v11, v12);
          LODWORD(v36) = 0;
          LODWORD(v35) = v28;
          v4 = a4;
          LODWORD(v34) = v8;
          LODWORD(v33) = v9;
          DirectUI::Layout::UpdateLayoutRect((__int64)a2, a3, a4, v29, v33, v34, v35, v36);
        }
        else
        {
          v19 = v11 + 1;
          if ( (unsigned int)v19 <= LayoutChildCount )
          {
            v20 = 28 * v19;
            v21 = *(_DWORD *)(28 * v19 + v15 + 12);
            v22 = *(_DWORD *)(28 * v19 + v15 + 20);
            if ( *(_DWORD *)(v14 + v15 + 20) > v21 )
            {
              v21 = *(_DWORD *)(v14 + v15 + 20);
            }
            if ( v8 + v18 + v21 + *(_DWORD *)(v20 + v15 + 4) + v22 - *(_DWORD *)(v14 + v15 + 20) <= v4 )
            {
              v23 = *((_DWORD *)this + 10);
              if ( v10 > v16 )
              {
                v16 = v10;
              }
              v24 = v16 + v8;
              v25 = DirectUI::Layout::GetChildFromLayoutIndex((__int64)this, (__int64)a2, v11, v41);
              LODWORD(v36) = v39;
              LODWORD(v35) = v23;
              v4 = a4;
              LODWORD(v34) = v24;
              LODWORD(v33) = v9;
              DirectUI::Layout::UpdateLayoutRect((__int64)a2, a3, a4, v25, v33, v34, v35, v36);
              v8 = *(_DWORD *)(v14 + *((_QWORD *)this + 4) + 4) + v24;
              goto LABEL_25;
            }
            v12 = v41;
          }
          v26 = *((_DWORD *)this + 10);
          v27 = DirectUI::Layout::GetChildFromLayoutIndex((__int64)this, (__int64)a2, v11, v12);
          LODWORD(v36) = 0;
          LODWORD(v35) = v26;
          v4 = a4;
          LODWORD(v34) = v8;
          LODWORD(v33) = v9;
          DirectUI::Layout::UpdateLayoutRect((__int64)a2, a3, a4, v27, v33, v34, v35, v36);
          v9 += *((_DWORD *)this + 10);
          v8 = 0;
          v13 = 1;
        }
LABEL_25:
        ++v11;
        v12 = v41;
        v10 = *(_DWORD *)(v14 + *((_QWORD *)this + 4) + 20);
        v14 += 28LL;
      }
      while ( v11 < LayoutChildCount );
    }
    DirectUI::Value::Release(v42);
  }
}
