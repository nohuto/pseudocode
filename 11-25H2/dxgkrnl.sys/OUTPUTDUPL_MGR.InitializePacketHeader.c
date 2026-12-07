/*
 * XREFs of ?InitializePacketHeader@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 * Callers:
 *     ?CreateOutputDuplication@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?GetFrameInfo@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_GET_FRAMEINFO@@@Z
 *     ?GetMetaData@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 *     ?GetPointerShapeData@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@@Z
 *     ?LogPointerPositionChangeParams@OUTPUTDUPL_MGR@@AEAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?LogPresentParams@OUTPUTDUPL_MGR@@AEAAJU_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@PEAU_D3DKMT_PRESENT_RGNS@@IPEAVAUTOEXPANDALLOCATION@@@Z
 *     ?ProcessPointerShapeChange@OUTPUTDUPL_MGR@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z
 *     ?ReleaseFrame@OUTPUTDUPL_CONTEXT@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@@Z
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?InitializePacketHeader@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_0], rbx
 * push    rdi
 * sub     rsp, 20h
 * mov     dword ptr [rdx], 0Fh
 * mov     rbx, 0FFFFF78000000320h
 * mov     rdi, rdx
 * mov     rbx, [rbx]
 * call    cs:__imp_KeQueryTimeIncrement
 * nop     dword ptr [rax+rax+00h]
 * mov     eax, eax
 * imul    rax, rbx
 * mov     [rdi+8], rax
 * call    cs:__imp_PsGetCurrentProcess
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax
 * call    cs:__imp_PsGetProcessImageFileName
 * nop     dword ptr [rax+rax+00h]
 * mov     ebx, 7FFFFFFFh
 * movups  xmm0, xmmword ptr [rax]
 * and     [rdi+24h], ebx
 * movdqu  xmmword ptr [rdi+10h], xmm0
 * call    cs:__imp_PsGetCurrentProcessSessionId
 * nop     dword ptr [rax+rax+00h]
 * mov     ecx, [rdi+24h]
 * mov     edx, ecx
 * xor     edx, eax
 * and     edx, ebx
 * xor     edx, ecx
 * mov     [rdi+24h], edx
 * call    cs:__imp_PsGetCurrentThreadId
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, [rsp+28h+arg_0]
 * mov     [rdi+20h], eax
 * add     rsp, 20h
 * pop     rdi
 * retn
 */
